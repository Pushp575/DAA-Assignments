//BINARY SEARCH 

#include<iostream>
#include<vector>
using namespace std;

int Binarysearch(vector<int> &arr,int target ,int left,int right)
{
  if(left > right)
  return -1;
  int mid=left + (right-left)/2;

  if(arr[mid]==target)
  return mid;
  else if(arr[mid]< target)
  return Binarysearch(arr,mid +1,right,target);
  else
  return Binarysearch(arr,left,mid-1,target);
}

int main()
{
  vector<int> arr={2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
  int target=23;
  int result = Binarysearch(arr,0,arr.size()-1,target);

  if(result!=1)
  cout<<"Element found at index: "<<result<<endl;
  else
  cout<<"Element not found "<<endl;

  return 0;
}