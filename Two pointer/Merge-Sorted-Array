#include <iostream>
using namespace std;

int main(){
   vector<int> nums1 = {1,2,3,0,0,0};
   int m = 3; 
   vector<int> nums2 = {2,5,6};
   int n = 3;
   //Question: i have been given these inputs and i have to put elements of nums2 in nums1 without creating new vector in sorted order.
   int i=m-1;
   int j=n-1;
   int k=m+n-1;
   while (i>=0 && j>=0){
    if(nums1[i]>nums2[j]){
        nums1[k]= nums2[i];
        i--;
    }
    else{
        nums1[k]= nums2[j];
        j--;
    }
    k--;
   }
   while(j>=0){
    nums1[k]= nums2[j];
    j--;
    k--;
   } 
}

//Time Complexity: O(N)
//Space Complexity: O(1)
//Other possible approaches: Merge + Insertion Sort: O((M+N)^2)
//                           Merge+ std: sort: O((m+n) log(m+n))
//                           Two pointers + temporary array	O(m+n)
//                           Two pointers from beginning + shifting	O(mn+m+n)
//                           Two pointers from end	O(m+n)