#include <iostream>
using namespace std;

class Solution {
public:
    bool backspaceCompare(string s, string t) {
        int i= s.length()-1;
        int j= t.length()-1;
        int skip_counter_S=0;
        int skip_counter_T= 0;
        while(i>=0 || j>=0){
            while(i>=0){
                if(s[i]=='#'){
                    skip_counter_S++;
                    i--;
                }
                else if(skip_counter_S>0){
                    skip_counter_S--;
                    i--;
                }
                else{break;}
            }
            while(j>=0){
                if(t[j]=='#'){
                    skip_counter_T++;
                    j--;
                }
                else if(skip_counter_T>0){
                    skip_counter_T--;
                    j--;
                }
                else{break;}
            }
            if(i<0 && j<0){
                return true;
            }
            else if(i<0 || j<0){
                return false;
            }
            else if(s[i]!=t[j]){return false;}
            else{
                i--;
                j--;
            }
        }
        return true;
    }
};

//TC: O(M+N) SC: O(1)