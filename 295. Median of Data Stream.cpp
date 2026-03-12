#include <iostream>
#include <vector>
#include <queue>

using namespace std;


class MedianFinder {
private : 
         priority_queue<int> maxheap;
         priority_queue<int,vector<int>, greater<int>> minheap;


public:
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        maxheap.push(num);

        minheap.push(maxheap.top());
        maxheap.pop();

        if(minheap.size()>maxheap.size())
        {
            maxheap.push(minheap.top());
            minheap.pop();
        }

    }
    
    double findMedian() {
        if(minheap.size()== maxheap.size())
        {
            return (minheap.top()+maxheap.top())/2.0;
        }
        else
         return maxheap.top();
        
    }
};


int main()
{
    int num;
 MedianFinder* obj = new MedianFinder();
 for(int i=0;i<3;i++)
 {
    cin>>num;
  obj->addNum(num);
 }
 double param_2 = obj->findMedian();

 cout<<param_2<<endl;

 return 0;
}