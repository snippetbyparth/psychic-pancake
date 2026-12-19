#include <iostream>
using namespace std;

//Approach 1: use stl method to solve this question, TC: O(N) SC: O(1).
class Solution {
public:
    void reverseString(vector<char>& s) {
        reverse(s.begin(), s.end());
    }
};

//Approach 2: Use two pointer and a temp variable, TC: O(N) SC: O(1).
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left=0; 
        int right= s.size()-1;
        while(left<=right){
            int temp= s[left];
            s[left]= s[right];
            s[right]= temp;
            left++;
            right--;
        }
    }
};

//Approach 3: Use two pointer and swap function, TC: O(N) SC: O(1).
class Solution {
public:
    void reverseString(vector<char>& s) {
        int left=0; 
        int right= s.size()-1;
        while(left<=right){
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};