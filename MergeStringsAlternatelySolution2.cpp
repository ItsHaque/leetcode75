class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged="";
        int n=word1.length(),m=word2.length(),i=0,j=0;
        while(i<n || j<m){
            if(i<n) merged+=word1[i++];
            if(j<m) merged+=word2[j++];
        }
        return merged;
    }
};