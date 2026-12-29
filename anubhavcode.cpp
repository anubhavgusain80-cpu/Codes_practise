#include <bits/stdc++.h>
using namespace std;
int i = 0;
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
vector<int> merge(vector<int> &nums, int low, int mid, int high)
{
    vector<int> temp;
    int left = low, right = mid + 1;
    while (left <= mid && right <= high)
    {
        if (nums[left] <= nums[right])
        {
            temp.push_back(nums[left]);
            left++;
        }
        else
        {
            temp.push_back(nums[right]);
            right++;
        }
    }
    while (left <= mid)
    {
        temp.push_back(nums[left]);
        left++;
    }
    while (right <= high)
    {
        temp.push_back(nums[right]);
        right++;
    }
    for (int i = 0; i < temp.size(); i++)
    {
        nums[low + i] = temp[i];
    }
    return temp;
}
void ms(vector<int> &nums, int low, int high)
{
    if (low >= high)
    {
        return;
    }
    int mid = (low + high) / 2;
    ms(nums, low, mid);
    ms(nums, mid + 1, high);
    merge(nums, low, mid, high);
}
void mergesort(vector<int> &nums, int n)
{
    ms(nums, 0, n - 1);
}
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
vector<int> dutchnationalflag(vector<int> &nums)
{
    int low = 0;
    int mid = 0;
    int high = nums.size() - 1;
    while(mid<=high){
    if (nums[mid] == 0)
    {
        swap(nums[low], nums[mid]);
        mid++;
        low++;
    }
    else if(nums[mid] == 1){mid++;}
    else if(nums[mid]==2){
        swap(nums[mid],nums[high]);
        high--;   }}
    return nums;
}
void movezeros(vector<int>& nums){
    int i=0;
    int j=1;
    while(i<nums.size()){
        while(nums[j] != 0 && nums[i]  ==0){
            swap(nums[j],nums[i]);
            j++;
        }
        i++;
    }
}
int main()
{
    vector<int> nums = {0, 1, 0, 2, 2, 1, 1, 1, 1, 2}; 
    movezeros(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}
