#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main()
{
    int arr[]={4,7,8,9};
    int n=4;
    int smallest=INT_MAX;
    for(int i=0;i<n;i++)
    {
        if(arr[i]<smallest)
        {
            smallest=arr[i];
        }

    }
    cout<<"the smallest element in this array is:"<<smallest<<endl;
    return 0;
}