#include<iostream>
using namespace std ;

int main(){
    int qw[7] = {9,7,5,8,7,9,5} ;
  int n = 7 , i = 0;
  int ans = 0 ;
    while( i < n){
        ans = ans ^qw[i] ;
        i++ ;
    }
    cout<<ans<<endl;
}