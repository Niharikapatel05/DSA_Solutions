class Solution {
public:
    bool isPermutation(string str1, string str2){
        int freq1[26] = {0};
        int freq2[26] = {0};

        for(int idx=0; idx<str1.length(); idx++){
            freq1[str1[idx] - 'a']++;
        }

        for(int idx=0; idx<str2.length(); idx++){
            freq2[str2[idx] - 'a']++;
        }

        for(int idx=0; idx<26; idx++){
            if(freq1[idx] != freq2[idx]){
                return false;
            }
        }
        return true;
    };

    //Check for each substring
    bool checkInclusion(string s1, string s2) {

        if(s1.length() > s2.length()){
            return false;
        }

        for(int idx = 0; idx <= s2.length()-s1.length(); idx++){
            string substr = s2.substr(idx, s1.length());

            if(isPermutation(s1, substr)){
                return true;
            }
        }
        return false;
    }
};