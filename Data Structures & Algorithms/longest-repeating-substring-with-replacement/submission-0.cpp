class Solution {
public:
    int characterReplacement(string s, int k) {
        int l=0, soln=0;
        int maxfreq=0;
        unordered_map<char, int> count;

        for(int r=0;r<s.size();r++){
            count[s[r]]++;
            maxfreq = max(maxfreq, count[s[r]]);   

            while(((r-l+1) -  maxfreq) > k){
                count[s[l]]--;
                l++;
            }  
            soln = max(soln, r-l+1);      
        }

        return soln;
        
    }
};
