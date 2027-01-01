#include<iostream>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        string m="";
        int right= s.length()-1;
        while(s[right]!=' '){
            right--;
        }
        for(int i=right; i<s.length(); i++){
            m.push_back(s[i]);
        }
        return m;
    }
};



//made brute force approach for one word

int main(){
    Solution sol;
    string s= "the sky is blue";
    string ans=sol.reverseWords(s);
    cout<<ans;
    return 0;
}