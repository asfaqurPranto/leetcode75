class Solution {
public:

    string pad[10]={
        "","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"
    };
    
    vector<string> res;

    void Backtrack(string digits,int idx,string cur){
        if(cur.size()==digits.size()){
            res.push_back(cur);
            return ;
        }

        int dig=digits[idx]-'0'; //2
        string str=pad[dig];//abc

        for(int i=0;i<str.size();i++){
            cur.push_back(str[i]);
            Backtrack(digits,idx+1,cur);
            cur.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        
        string cur = "" ;
        Backtrack(digits,0,cur);

        return res;
    }
};