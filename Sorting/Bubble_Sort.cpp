#include <bits/stdc++.h>
using namespace std;

vector<int> bubblesort(int n, vector<int> nums)
{
    if (n == 1)
    {
        return nums;
    }
    else
    {
        int j = 0;
        while (j < n - 1)
        {
            if (nums[j] > nums[j + 1])
            {
                swap(nums[j], nums[j + 1]);
            }
            j++;
        }
        return bubblesort(--n, nums);
    }
}
