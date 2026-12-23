class Solution {
public:
    string removeOccurrences(string s, string part) {
       string ans = "";
       int  m = part.length();

       for(int i = 0; i<s.length(); i++){
        ans += s[i];

        if(ans.length() >= m && ans.substr(ans.length()-m) == part){
            ans.erase(ans.length() - m, m);
        }
       }

       return ans;

    }
};