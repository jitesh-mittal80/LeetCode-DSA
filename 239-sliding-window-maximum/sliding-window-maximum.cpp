class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        priority_queue<int, vector<int>> maxHeap;
        unordered_map<int, int> removedNum;
        vector<int> ans;

        for(int i=0;i<k;i++)
        {
            maxHeap.push(nums[i]);
        }

        ans.push_back(maxHeap.top());

        for(int i=k;i<n;i++)
        {
            int numToAdd = nums[i];
            int numToRemove = nums[i-k];

            removedNum[numToRemove]++;
            maxHeap.push(numToAdd);

            while(!maxHeap.empty() && removedNum[maxHeap.top()])
            {
                removedNum[maxHeap.top()]--;
                maxHeap.pop();
            }

            ans.push_back(maxHeap.top());
        }

        return ans;
    }
};