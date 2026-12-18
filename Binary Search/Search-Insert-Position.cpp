#include <iostream>
using namespace std;

//! Question asked for the algorithm with O(log n) time complexity and it was an sorted array so binary search was best suited.
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low=0;
        int high= nums.size()-1;
        while(low<=high){
            int mid=low + (high-low)/2;
            if(nums[mid]==target){
                return mid;
            }
            else if(nums[mid]<target){
                low= mid+1;
            }
            else{
                high=mid-1;
            }
        }
        return low;
    }
};

int main(){
    return 0;
}