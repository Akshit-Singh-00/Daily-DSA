class Solution {
public:
void func(int ind,string s,vector<string> &arr,vector<vector<string>> &ans){
    if(ind==s.size()){
        ans.push_back(arr);
        return;
    }
    for(int i=ind;i<s.size();i++){
        if(palindrome(s,ind,i)){
            arr.push_back(s.substr(ind,i-ind+1));
            func(i+1,s,arr,ans);
            arr.pop_back();
        }
    }
}
bool palindrome(string s ,int ind,int i){
    while(ind<=i){
        if(s[ind++]!=s[i--]){
            return false;
        }
    }
    return true;
}
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> arr;
        func(0,s,arr,ans);
        return ans;
    }
};