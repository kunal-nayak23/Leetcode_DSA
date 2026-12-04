class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int res=INT_MIN;
        unordered_map<char,int> f;
        for(int high=0;high<s.size();high++){
            f[s[high]] ++;
            int k=high-low+1; // here k is not given.

            while(f.size()<k){
                f[s[low]]--;

                if(f[s[low]]==0) f.erase(s[low]);
                low++;
                k=high-low+1;   // k isliye phirse calc. kiye kyuki woh chamhe hoga low ko badhane pe , iss question mai k fix nhi hai
            }

            int len=high-low+1;
            res=max(len,res);
        }
        if(res==INT_MIN) return 0;
        
        return res;
    }
};