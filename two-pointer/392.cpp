class Solution {
public:
    bool isSubsequence(string s, string t) {
        int lens=s.size(),lent=t.size();
        int cnt=0;
        int up=0,down=0;

        while(up<lens && down<lent){
            if(s[up]==t[down]){
                cnt++;
                up++;
                down++;
            }
            else{
                down++;
            }
        }
        if(cnt==lens){
            return true;
        }
        return false;
    }
};