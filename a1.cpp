#include<iostream>
#include<climits>
#include<vector>
using namespace std;
int main()
{
    int arr[]={2,4,6,8};
    int n=4;

    int largest=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if (arr[i]>largest)
        {
            largest=arr[i];
        }

    }
    cout<<"laregst element of the array is:"<<largest<<endl;
    return 0;
}