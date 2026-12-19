#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,x[200000],moves = 0;
    cin >> n;
    cin >> x[0];
    for (ll i=1;i<n;i++){
        cin >> x[i];
        if (x[i] < x[i-1]){
            moves += x[i-1] - x[i];
            x[i] = x[i-1];
            
        }
    }
    cout << moves;
    return 0;
}