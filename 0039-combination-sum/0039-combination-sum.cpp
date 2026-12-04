class Solution {
public:
void func(int ind,int sum,vector<int> &arr,vector<vector<int>> &ans,vector<int> &candidates){
    if(sum==0){
        ans.push_back(arr);
        return;
    }
    if(ind==candidates.size()){
        return;
    }
    if(candidates[ind]<=sum){
        arr.push_back(candidates[ind]);
    func(ind,sum-candidates[ind],arr,ans,candidates);
    arr.pop_back();
    }
    func(ind+1,sum,arr,ans,candidates);
}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> arr;
        func(0,target,arr,ans,candidates);
        return ans;
    }
};