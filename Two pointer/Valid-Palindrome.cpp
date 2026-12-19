#include <iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        if(s.length()<2){return true;}
        int left=0;
        int right=s.length()-1;
        while(left<right){
            if(!isalnum(s[left])){left++;}
            else if(!isalnum(s[right])){right--;}
            else{
                if(tolower(s[left])!=tolower(s[right])){return false;}
                left++;
                right--;
            }
        }
        return true;
    }
};