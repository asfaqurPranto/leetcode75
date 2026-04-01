class Solution {
public:
    vector<vector<int>> res;
    
    void Backtrack(int element, int target, int start, vector<int>&cur ,int k) {
        if (element == k && target == 0) {
            res.push_back(cur);
            return;
        }

        for (int i = start; i <= 9; i++) {
            if (i > target || element >=k) {
                break;
            }
            cur.push_back(i);
            Backtrack(element + 1, target - i, i + 1, cur,k);
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> cur;
        
        // n=target
        Backtrack(0, n, 1, cur,k);

        return res;
    }
};