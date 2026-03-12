#include <iostream>

#include <vector>
#include <string>
using namespace std;

int longestSub(string s, int k)
{
    int left =0;
    int right =0;
    int maxfreq=0;
    int maxLen=0;
    vector<int> count(26,0);

    while(right<s.length())
    {
        count[s[right] - 'A']++;
        maxfreq=max(maxfreq, count[s[right] - 'A']);

        int windowSize = right - left +1;
        if(windowSize-maxfreq > k)
        {
            count[s[left] - 'A']--;
            left++;
        }

        maxLen = max(maxLen,right - left+1);
        right++;
    }
    return maxLen;
}