#include <iostream>
using namespace std;
class Solution
{
public:
    void duplicateZeros(vector<int> &arr)
    {
        int n = arr.size();
        int zeros = 0;
        for (int x : arr)
        {
            if (x == 0)
            {
                zeros++;
            }
        }
        int i = n - 1;
        int j = n + zeros - 1;
        while (i >= 0)
        {
            if (j < n)
            {
                arr[j] = arr[i];
            }
            j--;
            if (arr[i] == 0)
            {
                if (j < n)
                {
                    arr[j] = 0;
                }
                j--;
            }
            i--;
        }
    }
};
int main()
{
    vector<int> arr = {1, 0, 2, 3, 0, 4, 5, 0};
    Solution sol;
    sol.duplicateZeros(arr);

    return 0;
}