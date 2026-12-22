#include <iostream>
using namespace std;

int main(){
    string s= "ab#c";
    string t= "ad#c";
    int i=s.length()-1;
    int j=t.length()-1;
    int skip_counter_s=0;
    int skip_counter_t=0;
    while(i>=0 || j>=0){
        while(i>=0){
            if(s[i]=='#'){
                skip_counter_s++;
                i--;
            }
            else if(skip_counter_s>0){
                skip_counter_s--;
                i--;
            }
            else{
                break;
            }
        }
        while(j>=0){
            if(t[j]=='#'){
                skip_counter_t++;
                j--;
            }
            else if(skip_counter_t>0){
                skip_counter_t--;
                j--;
            }
            else{break;}
        }
        if(i<0 && j<0){
            cout<<"true";
        }
        else if{
            if(i<0 || j<0){cout<<"false";}
        }
        else if(s[i]!=t[j]){
                cout<<"break";
                break;
            }
        else{
                i--;
                j--;
            }
        }
}