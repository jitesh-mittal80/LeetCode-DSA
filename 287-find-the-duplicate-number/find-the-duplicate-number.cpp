class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int n = nums.size();

        unordered_map<int, int> mp;
        for(auto num : nums){
            mp[num]++;
        }

        for(const auto& pair : mp){
            if(pair.second >= 2){
                return pair.first;
            }
        }

        return -1;
    }
};