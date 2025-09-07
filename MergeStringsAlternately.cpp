class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string merged="";
        for(int i=0;i<min(word1.length(),word2.length());++i){
            merged+=word1[i];
            merged+=word2[i];
        }
        if(word1.length()>word2.length()){
            merged+=word1.substr(word2.length(),word1.length());
        }
        else{
            merged+=word2.substr(word1.length(),word2.length());
        }
        return merged;
    }
};