class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        long long p = 1;
        int countz = 0;
        int iz = -1;
        bool isz = false;

        for(int i = 0; i<n ; i++){
            if(nums[i] == 0){
                countz++;
                iz = i;
                isz = true;
            }else{
                p *= nums[i];
            }
        }

        if(countz >= 2){
            return ans;
        }

        if(isz == true){
            ans[iz] = p;
            return ans;
        }

        for(int i = 0; i<n; i++){
            int a = p/nums[i];
            ans[i] = a;
        }

        return ans;
    }
};