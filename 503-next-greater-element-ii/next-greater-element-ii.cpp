
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n=nums.size();
        vector<int> ans(n,-1);
        stack<int> st;

        // First loop: simulate circular traversal
        for(int i=n-1;i>=0;i--){
            st.push(i);
        }

        // Second loop: find next greater
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && nums[st.top()]<=nums[i]){
                st.pop();
            }

            if(!st.empty())
                ans[i]=nums[st.top()];

            st.push(i);
        }

        return ans;
    }
};
