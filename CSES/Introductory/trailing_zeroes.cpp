#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,five=0,t = 5;
    cin >> n;
    while (n >= t){
        five += n / t;
        t *= 5;
    }
    cout << five;
    return 0;
}