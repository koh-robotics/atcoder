#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n,k,x=0,y=0,now=0,ans=0,start = 0,end = 0;
    cin >> n >> k;
    vector<int> a(n);
    vector<int> b(n);
    for(int i = 0; i < n; i++){
        cin >> y;
        a.at(i) = y;
        b.at(i) = y;
    }
    sort(b.begin(),b.end());
    for(int i = 0; i < n; i++){
        if(a.at(i) != b.at(i)){
            start = i;
        }
    }
    for(int i = n-1; i >= n; i--){
        if(a.at(i) != b.at(i)){
            end = i;
        }
    }
    if(end-start <= k){
        cout << "Yes";
    }
    else{
        cout << "No";
    }
    

}