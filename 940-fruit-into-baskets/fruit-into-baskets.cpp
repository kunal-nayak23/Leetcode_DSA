// same approch like-> https://www.geeksforgeeks.org/problems/longest-k-unique-characters-substring0853/1
class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int l = 0, r = 0;
        int n = fruits.size();
        int maxLen = 0;
        unordered_map<int, int> mp;

        while(r < n) {
            mp[fruits[r]]++; // Increasing the frequency of a particular fruit
 
            while(mp.size() > 2) { // If map size is greater than two means 3 types of fruit then only this while will work.
                mp[fruits[l]]--; // Decreasing  the frequency of a particular fruit

                if(mp[fruits[l]] == 0) {
                    mp.erase(fruits[l]);
                }

                l++;
            } 

            maxLen = max(maxLen, r - l + 1);     
            r++;
        }
        return maxLen;
    }
};