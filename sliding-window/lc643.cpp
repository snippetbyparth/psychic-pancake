#include <iostream>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int low= 0;
        int high= k-1;
        int sum=0;
        int result= INT_MIN;
        for(int i=low; i<=high; i++){
            sum=sum+nums[i];
        }
        result=sum;
        while(high<nums.size()-1){
            low++;
            high++;
            sum=sum-nums[low-1]+nums[high];
            result=max(result,sum);
        }
        return (double)result/k;
    }
};