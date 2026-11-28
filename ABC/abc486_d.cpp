#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n,ans = 0,m;
    cin >> n;

    vector<long long> l(n);
    vector<long long> p(n);
    for (int i = 0; i < n; i++) {
        cin >> l.at(i) >> p.at(i);
    }
    if (l.at(n - 1) > n) {
        cout << -1 << endl;
        return 0;
    }

    const long long inf = 1e18;
    vector<long long> dp(n,inf);
    dp.at(0) = 0;

    for(int i = 0; i < n-1; i++){
        for(int j = i; j >= 0; j--){
            if(j+1 >= l.at(i)){
                dp.at(j+1) = min(dp.at(j+1), dp.at(j) + p.at(i));
            }
        }
    }
    int x = l.at(n - 1) -1;
    if(dp.at(x) == inf){
        cout << -1 << endl;
    }
    else{
        cout << dp.at(x) + p.at(n - 1) << endl;
    }
}


