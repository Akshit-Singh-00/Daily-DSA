class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int n=nums.size();
        int currprefix=0;
        int countsubarr=0;
        mp[0]=1;
        for(int i=0;i<n;i++){
            currprefix+=nums[i];
            int remsum=currprefix-k;
            countsubarr+=mp[remsum];
            mp[currprefix]+=1;
        }
        return countsubarr;
    }
};