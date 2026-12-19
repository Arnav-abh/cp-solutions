#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,i,sum = 0,x;
    cin >> n;
    for (i=1;i<n;i++){
        cin >> x;
        sum += x;
    }
    cout << (n*(n+1)/2 - sum);
    return 0;
}