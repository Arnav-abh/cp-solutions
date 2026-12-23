#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,a[1000],s,e,x,mid;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    cin >> x;
    s = 0;
    e = n-1;
    mid = (s+e)/2;
    while(s <= e ){
        mid = (s+e)/2;
        if (x == a[mid]){
            break;
        }
        else if (a[s] < a[e] && x < a[mid]){
            e = mid - 1;
        }
        else if(a[s] < a[e] && x > a[mid]){
            s = mid + 1;
        }
        else if (a[mid] < a[s] && x < a[mid]){
            e = mid - 1;
            
        }
        else if (a[mid] >= a[s] && x < a[s]){
            s = mid + 1;
        }
        else if (a[mid] >= a[s] && x > a[mid]){
            s = mid + 1;
        
        }
        else if (a[mid] < a[s] && x > a[e]){
            e = mid - 1;

        }
        else if (a[mid] < a[s] && x > a[mid]){
            s = mid + 1;
        }
        else if (a[mid] >= a[s] && x < a[mid]){
            e = mid - 1;
        }

    }
    if (a[mid] == x){
        cout << "Found at index : " << mid;
    }
    else{
        cout << "Not found \n"; 
    }
    return 0;
}