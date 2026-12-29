#include <iostream>
using namespace std;

class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {
        int mincom=-1;
        int i=nums1.size()-1;
        int j=nums2.size()-1;
        while(i>=0 && j>=0){
            if(nums1[i]==nums2[j]){
                mincom=nums1[i];
                i--;
                j--;
            }
            else if(nums1[i]<nums2[j]){
                j--;
            }
            else{i--;}
        }
        return mincom;
    }
};

class Solution {
public:
    int getCommon(vector<int>& nums1, vector<int>& nums2) {

        int i= 0;
        int j= 0;
        while(i<nums1.size() and j< nums2.size()){
            if(nums1[i]==nums2[j]){
                return nums1[i];
            }
            else if(nums1[i]<nums2[j]){
                i++;
            }
            else{
                j++;
            }
        }
        return -1;
    }
};

//TC: O(N+M) and SC: O(1)