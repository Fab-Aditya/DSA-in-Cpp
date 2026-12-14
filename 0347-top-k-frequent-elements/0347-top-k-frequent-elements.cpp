class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       for(int x:nums){
        mp[x]++;
       } 
       int maxi = 0;
       vector<pair<int,int>>ans;
        vector<int>a;
for(auto it : mp) {
  ans.push_back({it.second, it.first}); 
}
sort(ans.rbegin(),ans.rend());
for(int i=0;i<k;i++){
    a.push_back(ans[i].second);
}

return a;
    }
};