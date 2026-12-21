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
        if (((a + b) %3 == 0) && (a <= 2*b) && (b <= 2*a)){
            cout << "YES" << "\n";

        }   
        else{
            cout << "NO" << "\n";
        }
    }

    return 0;
}