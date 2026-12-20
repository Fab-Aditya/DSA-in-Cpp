
class Solution {
public:
    bool wordPattern(string pattern, string s) {

        istringstream ss(s);
        vector<string> ans;
        string word;
        while(ss >> word) {
            ans.push_back(word);
        }
     
        if(pattern.size() != ans.size()) return false;
        unordered_map<char,string> m1;
        unordered_map<string,char> m2;

        for(int i = 0; i < pattern.size(); i++) {

            if(m1.find(pattern[i]) != m1.end()) {
                if(m1[pattern[i]] != ans[i]) {
                    return false;
                }
            }

            if(m2.find(ans[i]) != m2.end()) {
                if(m2[ans[i]] != pattern[i]) {
                    return false;
                }
            }

            m1[pattern[i]] = ans[i];
            m2[ans[i]] = pattern[i];
        }

        return true;
    }
};
