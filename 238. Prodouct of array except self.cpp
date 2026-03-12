#include <iostream>
# include <vector>

using namespace std;

// vector <int> productExceptself(vector<int>& nums)
// {
//     int n = nums.size();
//     vector<int> left(n, 1);
//     vector<int> right(n, 1);
//     vector<int> result(n, 1);
//     for(int i=1;i<n;i++)
//     {
//         left[i]=left[i-1]*nums[i-1];
//     }

//     for(int i= n-2; i>=0; i--)
//     {
//         right[i]=right[i+1]*nums[i+1];
//     }

//     for(int i=0;i<n;i++)
//     {
//         result[i]=left[i]*right[i];
//     }

//     return result;
// }

vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int temp = 1;
        vector<int> answer(n, 1);
        for(int i=1;i<n;i++)
        {
            answer[i]=(answer[i-1]*nums[i-1]);
        }
        
        for(int i= n-2;i>=0;i--)
        {
            temp*=nums[i+1];
            answer[i]=temp*answer[i];
        }

        return answer;
    }


int main()
{
    vector<int> arr= {1,2,3,4};
    vector<int>answer = productExceptSelf(arr);
    for(int i=0;i<arr.size();i++)
    {
        cout<<answer[i]<<endl;
    }
    return 0;
}