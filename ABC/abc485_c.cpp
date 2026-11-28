#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    long long n,h=0,count=1,x,y;
    cin >> n;
    vector<int> a(n);
    vector<int> ansa(n);
    vector<int> ansb(n);
    vector<int> ans(n);
    for(long long i = 0; i < n; i++){
        cin >> a.at(i);
    }
    h = a.at(0);
    for(long long i = 0; i < n; i++){
        if(a.at(i) == h){
            ansa.at(i) = count;
            count++;
        }
        else{
            h = a.at(i);
            count = 1;
            ansa.at(i) = count;
            count++;
        }
    }

    //ここまで完璧
    count = 1;
    h = a.at(n-1);
    
    for(long long i = n-1; i >= 0; i--){
        if(a.at(i) == h){
            ansb.at(i) = count;
            count++;
        }
        else{
            h = a.at(i);
            count = 1;
            ansb.at(i) = count;
            count++;
        }
    }

    //できた
    long long counta = 0,countb=0;
    h = a.at(0);
    for(long long i =0; i < n; i++){
        if(a.at(i) != a.at(0)){
            counta = i;
            break;
        }
    }
    for(long long i = 0; i < counta; i++){
        ans.at(i) = ansb.at(i); 
    }
    for(long long i = n-1; i >= 0; i--){
        if(a.at(n-1) != a.at(i)){
            countb = i;
            break;
        }
    }
    for(long long i = n-1; i > countb; i--){
        ans.at(i) = ansa.at(i);
    }
    for(long long i = counta; i <= countb; i++) {
        x = ansa.at(i);
        y = ansb.at(i);
        ans.at(i) = min(x,y);
    }   
    for(long long i = 0; i < n-1; i++){
        cout << ans.at(i) << " ";
    }
    cout << ans.at(n-1);   
}