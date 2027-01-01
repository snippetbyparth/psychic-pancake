#include<iostream>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        string m="";
        int temp=s.length()-1;
        int right= s.length()-1;

        while(right>=0){
            while(right>=0 && s[right]==' '){
                right--;
            }

            if(right<0){break;}

            temp=right;

            while(right>=0 && s[right]!=' '){
                right--;
            }

            if(!m.empty()){
                m.push_back(' ');
            }

            for(int i=right+1; i<=temp; i++){
                m.push_back(s[i]);
            }
            right--;
            temp=right;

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