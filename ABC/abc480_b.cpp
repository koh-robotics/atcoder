#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int n,m;
    cin >> n >> m;
    vector<int> a(n,0);
    vector<string> s(n);
    vector<string> t(m);
    for(int i = 0; i < n; i++){
        cin >> s.at(i);
    }
    for(int i = 0; i < m; i++){
        cin >> t.at(i);
    }
    for(int i = 0; i < n; i++){
        for(int j = 0;j < m; j++){
            if(t.at(j) == s.at(i) ){
                a.at(i)++;
            }
        }
    }
    for(int i=0; i < n; i++){
        if(i > n-1) cout << a.at(i) << endl;
        else cout << a.at(i);
    }


}