#include <bits/stdc++.h>
using namespace std;

int countsubarray(vector<int> &nums, int k)
{
    unordered_map<int, int> mp;
    int sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (mp.find(sum) != mp.end())
        {
            mp[sum]++;
        }
        sum ^= nums[i];
    }
    return sum;
}
