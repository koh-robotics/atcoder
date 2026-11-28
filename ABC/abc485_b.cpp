#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int x,y,ans;
    string q;
    bool d = false;
    cin >> x >> y;
    cin >> q;
    for(int i = 0; i < y; i++){
        if(q.at(i) == 'x' && ((i + 1 < y && q[i+1] == 'o') || (i - 1 >= 0 && q[i-1] == 'o'))){
            d = true;
            ans = i;
            break;
        }
    }
    if(d == true){
        cout << "Drain " << ans+1 << endl;
    }
    else{
        if(q.at(0) == 'x'){
            cout << "Faucet 1" << endl;
        }
        else{
            for(int i = 0; i < x-1; i++){
                cin >> q;
                if(q.at(0) == 'x'){
                    cout << "Faucet " << i+2 << endl;
                }
            }
        }
    }
}