class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int i = 0;
        int j = n-1;
        int mini = INT_MAX;

        while(i<=j){
            if(nums[i] > nums[j]){
                i++;
            }else{
                // int mid = i + (j-i)/2;
                // if(nums[mid]>=mini){
                //     j--;
                // }else{
                //     mini = min(mini, nums[mid]);
                // }
                return nums[i];
            }
        }

        return mini;
    }
};