#include <iostream>
#include<vector>

using namespace std;

int findduplicate(vector<int>& nums)
{
    int slow = nums[0];
    int fast = nums[0];

    do{
        slow = nums[slow];
        fast = nums[nums[fast]];
    }while(slow!=fast);

    slow = nums[0];
    while(slow != fast)
    {
        slow=nums[slow];
        fast = nums[fast];
    }

    return slow;
    
}

int main()
{
    vector<int> nums = {1,2,5,4,3,2};
    int reslut = findduplicate(nums);

    cout<<reslut<<endl;

    return 0;
}