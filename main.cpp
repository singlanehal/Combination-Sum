class Solution {
public:
    void generateCombo(vector<int>& candidates,int i,int target,vector<int>&Combo,vector<vector<int>>& res)
    {
        if(target == 0)
        {
            res.push_back(Combo);
            return;
        }
        if(i>=candidates.size() || target<0)
        {
            return ;
        }
        Combo.push_back(candidates[i]);
        generateCombo(candidates,i,target-candidates[i],Combo,res);

        Combo.pop_back();
        generateCombo(candidates,i+1,target,Combo,res);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> res;
        vector<int> vec;
        generateCombo(candidates,0,target,vec,res);
        return res;
    }
};
