class Solution {
public:
    bool check(int freq1[],int wfreq[]){

        for(int i = 0 ; i < 26;i++){
            if(freq1[i] != wfreq[i])return false;
        }
        return true;

    }
    bool checkInclusion(string s1, string s2) {

        int freq1[26] = {0};

        for(int i = 0 ; i < s1.size();i++){
            int idx = s1[i]-'a';
            freq1[idx]++;
            
        }
        int wsize = s1.size();
        

        for(int i = 0 ; i< s2.length();i++){
            int widx = 0;
            int idx = i;
            int wfreq[26]= {0};

            while(widx < wsize && idx < s2.length()){
                int j  = s2[idx]-'a';
                wfreq[j]++;
                widx++;
                idx++;

            }

            if(check(freq1,wfreq))
            return true;
        }
       return false;
        
    }
};
