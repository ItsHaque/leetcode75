class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged="";
        int n=word1.length(),m=word2.length(),i=0;
        while(i<max(n,m)){
            if(i<n) merged+=word1[i];
            if(i<m) merged+=word2[i];
            i++;
        }
        return merged;
    }
};