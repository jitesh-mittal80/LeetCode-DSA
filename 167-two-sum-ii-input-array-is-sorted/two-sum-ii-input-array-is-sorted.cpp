class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int i = 1; 
        int j = n;

        vector<int> ans(2, 0);

        while(i<j){
            int a = numbers[i-1] + numbers[j-1];

            if(a < target){
                i++;
            }else if (a>target){
                j--;
            }else{
                ans[0] = i;
                ans[1] = j;
                return ans;
            }
        }

        return ans;
    }
};