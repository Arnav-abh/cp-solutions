#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    for(ll k=1;k<=n;k++){
        if (k==1){
            cout << 0 << "\n";
        }
        else if(k == 2){
            cout << 6 << "\n";
        }
        else{
        cout << ((((k*k) * ((k*k)-1))/2)- (4 * ((k-2)*(k-1)))) << "\n";
        }
    }
    return 0;
}