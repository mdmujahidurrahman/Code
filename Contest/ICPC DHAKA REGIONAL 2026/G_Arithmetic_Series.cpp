
#include<bits/stdc++.h>
using namespace std ;

int main(){
    int t;
    cin >> t;

    while( t-- ){

         long long n , k;
         cin >> n >> k;

         if(k % n == 0) cout<<"YES"<<endl;
         else if(n % 2 == 0 && k % (n/2) == 0) cout<<"YES"<<endl;
         else cout<<"NO"<<endl;
    }

}
