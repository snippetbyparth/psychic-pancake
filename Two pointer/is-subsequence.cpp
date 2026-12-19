#include <iostream>
using namespace std;

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int pointer_s_string= 0;
        int pointer_t_string=0;
        while(pointer_s_string<s.length() && pointer_t_string<t.length()){
            if(s[pointer_s_string]==t[pointer_t_string]){
                pointer_s_string++;
            }
            pointer_t_string++;
        }
        if(pointer_s_string==s.length()){return true;}
        return false;
    }
};

//TC: O(N) and SC: O(1)