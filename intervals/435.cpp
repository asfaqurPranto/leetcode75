class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n=intervals.size();

        sort(intervals.begin(),intervals.end());
        int res=0;

        int prev=intervals[0][1]; //first interval end time
        for(int i=1;i<intervals.size();i++){
            if(intervals[i][0]<prev) { // if the second ones starting time< prev end (overlap)

                //remove the interval with larger end time
                //keep prev as lower end time
                prev=min(prev,intervals[i][1]);
                res++;
            }
            else{
                prev=intervals[i][1];
            }
        }

        return res;
    }
};