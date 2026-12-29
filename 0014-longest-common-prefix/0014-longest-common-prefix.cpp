class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //If array is empty
        if(strs.empty()) return "";

        string prefix = strs[0];

        //check first string with all other string
        for(int i=0; i<strs.size(); i++){
            while(strs[i].find(prefix) != 0){
                //remove last char from string
                prefix.pop_back();
                //If prefix becomes empty return""
                if(prefix.empty()) return "";

            }
        }
        return prefix;
    }
};