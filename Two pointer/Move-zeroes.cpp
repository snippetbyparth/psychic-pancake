#include <iostream>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int left=0;
        int right=nums.size()-1;
        int temp=0;
        for(int i=0;i<nums.size(); i++){
            if(nums[i]!=0){
                swap(nums[left], nums[i]);
                left++;
            }

        }
    }
};

int main(){return 0;}