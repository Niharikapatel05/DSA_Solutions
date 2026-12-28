class Solution {
public:
    bool isPermutation(int freq1[], int freq2[]){
        for(int idx = 0; idx < 26; idx++){
            if(freq2[idx] > 0 && freq1[idx] != freq2[idx]){
                return false;
            }
        }
        return  true;
    };
    bool checkInclusion(string s1, string s2) {
        int m = s1.length();
        int n = s2.length();

        if(m>n){
            return false;
        }

        int reqFreq[26] = {0};
        int currFreq[26] = {0};

        //Build the first window
        for(int idx = 0; idx < m; idx++){
            char ch1 = s1[idx];
            char ch2 = s2[idx];

            reqFreq[ch1 - 'a']++;
            currFreq[ch2 - 'a']++;

        }

        //check first window
        if(isPermutation(currFreq, reqFreq)){
            return true;
        }

        //Slide the window
        for(int idx = 0; idx < n-m; idx++){
            //Include the new character
            char ch = s2[idx + m];
            currFreq[ch - 'a']++;

            //Exclude the old character
            char exc = s2[idx];
            currFreq[exc - 'a']--;

            //Check the updated window
            if(isPermutation(currFreq, reqFreq)){
                return true;
            }
        }
        return false;
    }
};