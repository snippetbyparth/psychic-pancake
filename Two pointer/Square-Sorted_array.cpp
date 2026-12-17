#include <iostream>
using namespace std;

class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> negative;
        vector<int> positive;
        vector<int> result;
        for(auto x:nums){
            if(x>=0){
                positive.push_back(x);
            }
            else{
                negative.push_back(x);
            }
        }
        for(int i=0; i<negative.size(); i++){
            negative[i]= negative[i]*negative[i];
        }
        for(int i=0; i<positive.size(); i++){
            positive[i]= positive[i]*positive[i];
        }
        int size_positive=positive.size();
        int size_negative=negative.size();
        int i=0,j=0;
        reverse(negative.begin(), negative.end());
        while(i<size_positive && j<size_negative){
            if(positive[i]<negative[j]){
                result.push_back(positive[i]);
                i++;
            }
            else{
                result.push_back(negative[j]);
                j++;
            }
        }
        while(i<positive.size()){
            result.push_back(positive[i]);
            i++;
        }
        while(j<negative.size()){
            result.push_back(negative[j]);
            j++;
        }
        return result;
    }
};

int main(){
    return 0;
}