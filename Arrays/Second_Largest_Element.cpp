#include <bits/stdc++.h>
using namespace std;

int secondlargestdistantelement(vector<int> nums)
{
    int l = 0;
    int r = nums.size() - 1;
    int secondlargest = INT_MIN;
    while (l < r)
    {
        if (nums[l] < nums[r])
        {
            secondlargest = max(nums[l], secondlargest);
            l++;
        }
        else if (nums[l] == nums[r])
        {
            l++;
        }
        else
        {
            secondlargest = max(nums[r], secondlargest);
            r--;
        }
    }
    return secondlargest;
}
