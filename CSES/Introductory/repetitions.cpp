#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;
    long long rep = 1, max_rep = 1;
    for (long long i=1;i<s.size();i++){
        if (s[i] == s[i-1]){
            rep++;
            max_rep = max(max_rep,rep);
        }
        else{
            rep = 1;
        }
    }
    cout << max_rep;

    return 0;
}