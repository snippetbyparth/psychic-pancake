#include <iostream>
using namespace std;


//!aproach: 1: using two different vectors, adding positive and negative elements to them and then squaring them and then pushing them into the result vector


// class Solution {
// public:
//     vector<int> sortedSquares(vector<int>& nums) {
//         vector<int> negative;
//         vector<int> positive;
//         vector<int> result;
//         for(auto x:nums){
//             if(x>=0){
//                 positive.push_back(x);
//             }
//             else{
//                 negative.push_back(x);
//             }
//         }
//         for(int i=0; i<negative.size(); i++){
//             negative[i]= negative[i]*negative[i];
//         }
//         for(int i=0; i<positive.size(); i++){
//             positive[i]= positive[i]*positive[i];
//         }
//         int size_positive=positive.size();
//         int size_negative=negative.size();
//         int i=0,j=0;
//         reverse(negative.begin(), negative.end());
//         while(i<size_positive && j<size_negative){
//             if(positive[i]<negative[j]){
//                 result.push_back(positive[i]);
//                 i++;
//             }
//             else{
//                 result.push_back(negative[j]);
//                 j++;
//             }
//         }
//         while(i<positive.size()){                   //! Edge case handling 
//             result.push_back(positive[i]);
//             i++;
//         }
//         while(j<negative.size()){                   //! Edge case handling
//             result.push_back(negative[j]);
//             j++;
//         }
//         return result;
//     }
// };

//? Approach 2:
//I have to use two pointer i=0 and j=nums.size()-1, i have to figure out some way to manage to not create a new vector
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> result(nums.size());
        int i=0;
        int j= nums.size()-1;
        int k= nums.size()-1;
        while(i<=j){
            int left= nums[i]*nums[i];
            int right= nums[j]*nums[j];
            if(left>right){
                result[k]= left;
                k--;
                i++;
            }
            else{
                result[k]= right;
                k--;
                j--;
            }
        }

        return result;
    }
};
// In this approach I have used only one vector and used three pointer i=0 and j= nums.size()-1 and k=nums.size()-1; i and j for nums vector and k for result vector, i and j will iterate over nums and k will put the element at result vector from last position.
int main(){
    return 0;
}