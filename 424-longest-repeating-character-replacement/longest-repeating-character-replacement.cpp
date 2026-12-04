int find(vector<int>& f) {
    int maxc = 0;

    for(int i = 0; i < 256; i++) {
        maxc = max(maxc, f[i]);
    }
    return maxc;
}

class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> f(256, 0);
        int low = 0;
        int res = 0;

        for(int high = 0; high < s.size(); high++) {
            f[s[high]]++;

            int len = high - low + 1;
            int maxcnt = find(f);
            int diff = len - maxcnt;

            while(diff > k) {
                f[s[low]]--;
                low++;

                len = high - low + 1;
                maxcnt = find(f);
                diff = len - maxcnt;
            }
            res = max(res, len);
        }
        return res;
    }
};
