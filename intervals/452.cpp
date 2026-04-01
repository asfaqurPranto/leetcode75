class Solution {
public:
    int findMinArrowShots(vector<vector<int>>& points) {
        int n =points.size();
        sort(points.begin(),points.end());

        int start,end;  //overlap section
        start=points[0][0];
        end=points[0][1];
        int arrow=1;
        for(int i =1;i<n;i++){
            if(end>=points[i][0]){//overlap
                //ol++;
                start=max(start,points[i][0]);
                end=min(end,points[i][1]);
            }
            else{
                start=points[i][0];
                end=points[i][1];
                arrow++;
            }
        }

       
        return arrow;
    }
};