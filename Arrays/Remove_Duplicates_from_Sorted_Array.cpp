#include <bits/stdc++.h>
using namespace std;

void removeduplicatesfromsortedarray(vector<int> &nums)
{
    int l = 0;
    int r = 0;
    while (r < nums.size())
    {
        while (r < nums.size() && nums[l] == nums[r])
        {
            r++;
        }
        if (r >= nums.size())
        {
            break;
        }
        nums[++l] = nums[r];
    }
}
