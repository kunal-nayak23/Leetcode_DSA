class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        int left=0;
        int right=n-1;

        while(left<right){
            int mid=left + (right-left)/2;

            if(arr[mid]<arr[mid+1]){
                left=mid+1; // peak element is in right half
            }
            else{
                right=mid; // peak element is can be mid or in left half
            }
        }
        return left;
    }
};