class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxp = 0;
        int bp = INT_MAX;
        int bi;
        int sp = INT_MIN;
        int si;

        for(int i = 0; i<prices.size(); i++){
            if(bp > prices[i]){
                bp = prices[i];
                sp = INT_MIN;
            }else if(sp < prices[i]){
                sp = prices[i];
            }

            if(bp<sp){
                int profit = sp-bp;
                maxp = max(maxp, profit);
            }
        }

        return maxp;
    }
};