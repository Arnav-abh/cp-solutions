#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;   
    cin >> n;       
    ll result = 1;
    while (n>0){
        result *= 2;
        result %= 1000000007;
        n--;
    }
    cout << result; 

    return 0;
}