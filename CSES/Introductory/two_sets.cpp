#include <bits/stdc++.h>
using namespace std;
using ll =long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    if (((n * (n+1))/2) % 2 ==0){
        cout << "YES";
        if (n%2 == 0){
            cout << "\n" << (n / 2) << "\n";
            for (ll i=1;i<1 + (n/4);i++){
                cout<< i << " " << n-i+1 << " ";
            }
            cout << "\n" << (n / 2) << "\n";
            for (ll i=1 + (n/4);i <1 + n/2;i++){
                cout << i << " " << n-i+1 << " ";
            }
        }
        else{
            cout << "\n" << ((n+1)/2) << "\n";
            cout << n-1 <<" " << 1 << " ";
            for (ll i=2;i<(2 + ((n-3)/4));i++){
                cout << i << " " << n - i << " ";
            }
            cout << "\n" << ((n-1)/2) << "\n";
            cout << n << " ";
            for (ll i = 2 + ((n-3)/4);i < (2 + ((n-3)/2));i++){
                cout << i << " " << n - i << " ";
            }
        }
        
    }
    else{
        cout  << "NO";
    }
    return 0;
}