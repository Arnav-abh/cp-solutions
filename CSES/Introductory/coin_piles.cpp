#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t,a,b;
    cin >> t;
    for(ll i=0;i<t;i++){
        cin>>a;
        cin >> b;
        if (((a%3 + b%3) %3 == 0) && ((a <= 2*b && a >= b) || (b <= 2*a && b >= a))){
            cout << "YES" << "\n";

        }   
        else{
            cout << "NO" << "\n";
        }
    }

    return 0;
}