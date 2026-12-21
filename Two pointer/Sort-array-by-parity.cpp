#include <iostream>
using namespace std;

//same direction pointers
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int left=0;
        for(int i=0; i<nums.size(); i++){
            if(nums[i]%2==0){
                swap(nums[left], nums[i]);
                left++;
            }
        }
        return nums;
    }
};

//opposite side pointers:
class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int left=0;
        int right=nums.size()-1;
        while(left<right){
            if((nums[left]%2==0)&& (nums[right]%2==0)){
                left++;
            }
            else if((nums[left]%2!=0) && (nums[right]%2==0)){
                swap(nums[left], nums[right]);
                left++;
                right--;
            }
            else{right--;}
        }
        return nums;
    }
};

//this one has better time complexity 

int main(){
    return 0;
}