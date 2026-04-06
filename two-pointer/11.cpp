class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int n=height.size();

        int l=0;
        int max_water=0;

        for(int r =1;r<n;r++){
            int water =(r-l)*min(height[l],height[r]);

            max_water=max(water,max_water);
            
            if(height[l]<height[r]){
                l++;
            }
        }
        return max_water;
    }
};