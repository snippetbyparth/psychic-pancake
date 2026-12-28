#include <iostream>
using namespace std;

//approach 1:
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s="";
        int pointer_word1=0;
        int pointer_word2=0;
        int len_word1= word1.length();
        int len_word2= word2.length();
        while(pointer_word1 <len_word1 && pointer_word2<len_word2){
            s.push_back(word1[pointer_word1]);
            s.push_back(word2[pointer_word2]);
            pointer_word1++;
            pointer_word2++;
        }
        if(pointer_word1<len_word1){
            while(pointer_word1<len_word1){
                s.push_back(word1[pointer_word1]);
                pointer_word1++;
            }
        }
        else if(pointer_word2<len_word2){
            while(pointer_word2<len_word2){
                s.push_back(word2[pointer_word2]);
                pointer_word2++;
            }
        }
        return s;
    }
};

//aproach 2:
class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string s="";
        int i=0;
        while(i<word1.length() || i<word2.length()){
            if(i<word1.length()){
                s.push_back(word1[i]);
            }
            if(i<word2.length()){
                s.push_back(word2[i]);
            }
            i++;
        }
        return s;
    }
};

//uses 1 pointer and 1 loop instead of 2 pointer and 3 loops 

//is there a better approach to this problem? gotta think about it