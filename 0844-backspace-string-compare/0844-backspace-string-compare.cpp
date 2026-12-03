class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int ss = s.size();
        int tt = t.size();
        vector<char>st;
        vector<char>ts;
        for(int i=0;i<ss;i++){
            if(s[i]!='#'){
                 st.push_back(s[i]);
            }
            else if(!st.empty()){
        st.pop_back();
    }
           
        }
        for(int i=0;i<tt;i++){
        if(t[i]!='#'){
                 ts.push_back(t[i]);
            }
            else if(!ts.empty()){
        ts.pop_back();
    }
          
        }
        if(st.size() != ts.size())
    return false;
    for(int i = 0; i < st.size(); i++){
    if(st[i] != ts[i])
        return false;
}

return true;
       
    }
};