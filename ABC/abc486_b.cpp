#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n,m;
    cin >> n >> m;
    vector<bool> a(101,false);
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        a.at(x) = true;
    }
    for(int i = 0; i < m ; i++){
        int x,y;
        cin >> x >> y;
        a.at(x) = false;
        a.at(y) = true;
    }
    for(int i = 0; i <= 100; i++){
        if(a.at(i) == true){
            cout << i << " ";
        }
    }

}