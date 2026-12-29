#include <bits/stdc++.h>
using namespace std;

int maxsubarray(int target, vector<int> nums)
{
    int l = 0, r = 0;
    int maxlen = 0;
    int sum = 0;
    while (r < nums.size())
    {
        sum += nums[r];
        while (sum > target)
        {
            sum -= nums[l];
            l++;
        }
        maxlen = max(maxlen, r - l + 1);
        r++;
    }
    return maxlen;
}
