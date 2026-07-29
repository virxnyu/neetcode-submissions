class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> as;
        int l=0;
        int fin=0;

        for(int r=0;r<s.size();r++){
            while(as.find(s[r]) != as.end()){
                as.erase(s[l]);
                l++;
            }
            as.insert(s[r]);
            fin = max(fin, r-l+1);
        }

        return fin;
        
    }
};
