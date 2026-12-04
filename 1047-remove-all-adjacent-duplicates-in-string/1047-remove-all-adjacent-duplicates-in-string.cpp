class Solution {
public:
    string removeDuplicates(string s) {
       int n=s.size();
       stack<char>st;
     string ans ="";
       for(int i=n-1;i>=0;i--){
        if (st.empty()){
            st.push(s[i]);
        }
        else if(s[i]!=st.top()){
           st.push(s[i]);
        }
        else if(!st.empty()) st.pop();
       }
     
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
    
      return ans;
        
    }
};