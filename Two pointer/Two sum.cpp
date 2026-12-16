#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

int main(){
    vector<int> arr = {7, 11, 2, 15};
    unordered_map<int,int> seen;
    int target = 9;

    for(int i = 0; i < arr.size(); i++){
        int complement = target - arr[i];

        if(seen.find(complement) != seen.end()){
            cout << seen[complement] << " " << i;
            return 0;
        }

        seen[arr[i]] = i;
    }

    return 0;
}

// Pseudocode:
//     create an unordered_map seen
//     for every element in vector:
//         calculate complement= target- current element
//         check if the element exists in the seen:
//         if YES:
//             return {seen[complement], i}
//         if NO:
//             store the current element into seen with i as its value


// THIS APPROACH HAS THE TIME COMPLEXITY OF O(N) BECAUSE SEARCH IN MAP O(1) AND SPACE COMPLEXITY OF O(N).