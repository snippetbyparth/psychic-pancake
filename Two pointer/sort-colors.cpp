#include <iostream>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int i=0;
        int white=0;
        int red=0;
        int blue=0;
        while(i<nums.size()){
            if(nums[i]==0){red++;}
            else if(nums[i]==1){white++;}
            else{blue++;}
            i++;
        }
        i=0;
        while(i<red){
            nums[i]=0;
            i++;
        }
        while(i<(red+white)){
            nums[i]=1;
            i++;
        }
        while(i<(red+white+blue)){
            nums[i]=2;
            i++;
        }
    }
};

int main(){
    vector<int> nums= {2,0,2,1,1,0};
    Solution sol;
    sol.sortColors(nums);
    
    
    return 0;
}