#include <bits/stdc++.h>
using namespace std;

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
