#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n,k;
    string s;
    cin >> n >> k >> s;
    vector<vector<bool>> a(k);
    for(int i = 0; i < s.size(); i++){
        int x,y;
        x = i % k;
        if(s.at(i) == 'o'){
            a.at(x).push_back(true);
        }
        else{
            a.at(x).push_back(false);
        }     
    }
    //ここまで大丈夫
    int ans = 0;
    for(int i = 0; i < k; i++){
        bool x = true;
        for(int j = 0; j < a.at(i).size(); j++){
            bool y = a.at(i).at(j);
            if(y == true && x == false){
                ans++;
            }
            x = y;
        }
    }
}


