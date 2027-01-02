#include <iostream>
using namespace std;
//approach 1 to this problem:
class Solution {
public:
    int maxVowels(string s, int k) {
        int low=0;
        int high= k-1;
        int result=0;
        int count=0;
        string vowels= "aeiou";
        for(int i=low; i<=high; i++){
            char ch= tolower(s[i]);
            if(vowels.find(ch)!=string::npos){
                count++;
            }
        }
        result=count;
        while(high<s.length()-1){
            low++;
            high++;
            if(vowels.find(s[low-1])!=string::npos){
                count--;
            }
            if(vowels.find(s[high])!=string::npos){
                count++;
            }
            result=max(result,count);
        }
        return result;
    }
};



int main(){
    return 0;
}