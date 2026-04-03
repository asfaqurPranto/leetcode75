class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products, string searchWord) {
        sort(products.begin(),products.end());

        int left=0,right=products.size()-1;
        int len=searchWord.size();

        vector<string>tem;
        vector<vector<string>>res;
        for(int i=0;i<len;i++){
            char c=searchWord[i];
            while(left<=right&&(products[left].size()<=i ||products[left][i]!=c)){
                left++;
            }

            while(left<=right&&(products[right].size()<=i ||products[right][i]!=c)){
                right--;
            }
            int count=0;
            for(int k=left;k<=right;k++){
                count++;
                if(count>3) break;
                tem.push_back(products[k]);
            }

            res.push_back(tem);
            tem.clear();

        }

        return res;
    }
};