#include <iostream>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> result;
        int n=nums.size();
        sort(nums.begin(), nums.end());
        for(int i=0; i<n-2; i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            if(nums[i]+ nums[i+1]+nums[i+2]>0){break;}
            if(nums[i]+nums[n-1]+nums[n-2]<0){continue;}
            int k=nums.size()-1;
            int j= i+1;
            while(j<k){
                int sum= nums[i]+nums[j]+nums[k];
                if(sum<0){j++;}
                else if(sum>0){k--;}
                else{
                    result.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(j<k && nums[j]==nums[j-1]){
                        j++;
                    }
                    while(j<k && nums[k]==nums[k+1]){
                        k--;
                    }
                }
            }
        }
        return result;
    }
};


//made the solution myself again. felt good