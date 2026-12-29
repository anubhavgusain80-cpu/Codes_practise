#include <bits/stdc++.h>
using namespace std;

int longestConsecutive(vector<int> &nums)
{
    sort(nums.begin(), nums.end());
    if (nums.size() == 0)
    {
        return 0;
    }
    if (nums.size() == 1)
    {
        return 1;
    }
    int smallest = nums[0];
    int cnt = 1;
    int longest = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == smallest)
        {
            continue;
        }
        if (nums[i] - 1 == smallest)
        {
            cnt++;
            smallest = nums[i];
        }
        else
        {
            cnt = 1;
            smallest = nums[i];
        }
        longest = max(longest, cnt);
    }
    return longest;
}
