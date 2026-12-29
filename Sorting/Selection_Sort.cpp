#include <bits/stdc++.h>
using namespace std;

vector<int> selectionsort(int n, vector<int> nums, int size)
{
    if (n == size - 1)
    {
        return nums;
    }
    else
    {
        int min = n;
        int j = n;
        while (j < size - 1)
        {
            if (nums[j] < nums[min])
            {
                min = j;
            }
            j++;
        }
        swap(nums[n], nums[min]);
        return selectionsort(++n, nums, size);
    }
}
