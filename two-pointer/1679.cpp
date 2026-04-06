class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        
        map<int,int> hash;

        int i,len=nums.size();
        for(i=0;i<len;i++){
            hash[nums[i]]++;
        }
        int cnt=0;
        for(i=0;i<len;i++){
            if(hash[nums[i]]!=0){
                int req=k-nums[i];
                if(req==nums[i]&&hash[nums[i]]==1){
                    continue;
                }
                if(hash[req]>0){
                    cnt++;
                    cout<<req<<endl;
                    hash[nums[i]]--;
                    hash[req]--;
                }
            }
        }
        return cnt;
    }
};