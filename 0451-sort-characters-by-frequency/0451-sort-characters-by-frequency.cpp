class Solution {
public:
    string frequencySort(string s) {
      unordered_map<char,int>mp;
      vector<pair<char,int>>ans;
      string t;
      for(char x:s){
        mp[x]++;
      }  
      for(auto it : mp) {
  ans.push_back({ it.first,it.second}); 
}
sort(ans.begin(), ans.end(), [](auto a, auto b) {
    return a.second > b.second;
});
    
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].second;j++){
            t+=ans[i].first;
        }
       

    }
    return t;
    }
};