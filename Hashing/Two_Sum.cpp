#include <bits/stdc++.h>
using namespace std;

vector<int> twosum(int sum, vector<int> nums)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); i++)
    {
        int target = sum - nums[i];
        if (mp.find(target) != mp.end())
        {
            return {i, mp[target]};
        }
        mp[nums[i]] = i;
    }
    return {};
}
