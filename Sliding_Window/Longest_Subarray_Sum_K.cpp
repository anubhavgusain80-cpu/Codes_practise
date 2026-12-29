#include <bits/stdc++.h>
using namespace std;

int longestsubarray(vector<int> &nums, int k)
{
    int l = 0, r = 0;
    int sum = 0, maxlen = 0;
    while (r < nums.size())
    {
        sum += nums[r];
        while (sum > k)
        {
            sum -= nums[l];
            l++;
        }
        if (sum == k)
        {
            maxlen = max(r - l + 1, maxlen);
        }
        r++;
    }
    return maxlen;
}
