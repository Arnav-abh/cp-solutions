#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n;
    cin >> n;
    if (n==1){
        cout << 1;
        return 0;
    }
    else if(n==4){
        cout << "2 4 1 3";
        return 0;
    }
    else if (n < 4){
        cout << "NO SOLUTION";
        return 0;
    }
    ll temp = n-1;
    while(n >= 1){
        cout << n << " ";
        n -= 2;
    }
    while(temp >= 1){
        cout << temp << " ";
        temp -= 2;
    }



    return 0;
}