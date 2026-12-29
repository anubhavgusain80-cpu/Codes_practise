#include <bits/stdc++.h>
using namespace std;

int minSubArrayLen(int target, vector<int> nums)
{
    int l = 0, r = 0;
    int ans = nums.size() + 1;
    int sum = 0;
    while (r < nums.size())
    {
        while (sum <= target)
        {
            sum += nums[r];
            r++;
        }
        while (sum > target)
        {
            ans = min(ans, r - l + 1);
            sum -= nums[l];
            l++;
        }
        if (l == r)
        {
            return 1;
        }
    }
    return ans;
}
