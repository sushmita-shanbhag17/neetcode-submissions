class Solution {
public:
    bool isAnagram(string s, string t) {

        int n =s.size();
        int m = t.size();
        int sfreq[26] = {0};
        int tfreq[26] = {0};

        for(int i=0 ;i<n;i++){
            int idx = s[i]-'a';

            sfreq[idx]++;
        }
        for(int i=0 ;i<m;i++){
            int idx = t[i]-'a';

            tfreq[idx]++;
        }

        for(int i=0 ;i<26;i++){
            if(sfreq[i] != tfreq[i])return false;
        }
        return true;
        
    }
};
