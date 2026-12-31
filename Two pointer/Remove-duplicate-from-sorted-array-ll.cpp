#include <iostream>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i=2;
        int j=2;
        if(nums.size()<=2){return nums.size();}
        while(i<nums.size()){
            if(nums[i]==nums[j-2]){
                i++;
            }
            else{
                nums[j]=nums[i];
                i++;
                j++;
            }
        }
        return j;
    }
};

//TC: O(N) and SC: O(1)