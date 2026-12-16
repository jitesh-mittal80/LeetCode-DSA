class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int mwater = 0;

        int i = 0;
        int j = n-1;

        while(i<j){
            int width = j-i;
            int length = min(height[i], height[j]);
            int area = length*width;

            mwater = max(mwater, area);

            if(height[j] < height[i]){
                j--;
            }else{
                i++;
            }
        }

        return mwater;
    }
};