class Solution {
public:
    vector<string> topKFrequent(vector<string>& nums, int k) {
        unordered_map<string,int>mp;
        vector<pair<string,int>>ans;
        vector<string>sol;
        int count=0;
        for(string x:nums){
            mp[x]++;
        }
        for(auto it:mp){
            ans.push_back({it.first,it.second});
        }
        sort(ans.begin(),ans.end(),[](auto a,auto b){
            if(a.second==b.second){
                return a.first<b.first;
            }
            return a.second>b.second;
        });
        for(int i=0;i<ans.size();i++){
             sol.push_back(ans[i].first);
             count++;
             if(count==k){
                break;
             }
        }
        return sol;
    }
};