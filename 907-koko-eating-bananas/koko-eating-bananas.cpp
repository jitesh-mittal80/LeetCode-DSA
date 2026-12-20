class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int i = 1;
        int j = *max_element(piles.begin() , piles.end());
        int k = -1;

        while(i<=j){
            int mid = i + (j-i)/2;
            long long count = 0;

            for(int i = 0; i<n; i++){
                if(piles[i]%mid == 0){
                    count += piles[i]/mid;
                }else{
                    count = count + (piles[i]/mid) + 1;
                }
            }

            if(count <= h){
                j = mid-1;
                k=mid;
            }else{
                i = mid+1;
            }
        }

        return k;
    }
};