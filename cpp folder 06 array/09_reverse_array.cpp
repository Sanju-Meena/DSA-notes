#include <iostream>
using namespace std;

void update(int arr[], int n){
  int start = 0;
  int end = n - 1;
  while (start <= end)
  {
    swap(arr[start], arr[end]);
    start++;
    end--;
  }
}

int main()
{
  int arr[6] = {2,4,6,7,2,0};
  update(arr, 6);
  for (int i = 0; i < 6; i++)
  {cout << arr[i] << " ";}
}