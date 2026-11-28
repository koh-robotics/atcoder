#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    string s;
    cin >> n >> s;
    for(int i = 0; i < s.size()-1; i++){
        if(s.at(i) == 'A'){
            cout << "Alpha" << " ";
        }
        else if(s.at(i) == 'B'){
            cout << "Bravo" << " ";
        }
        else if(s.at(i) == 'C'){
            cout << "Charlie" << " ";
        }
        
    }
    if(s.at(s.size()) == 'A'){
        cout << "Alpha" << " ";
    }
    else if(s.at(s.size()) == 'B'){
        cout << "Bravo" << " ";
    }
    else if(s.at(s.size()) == 'C'){
        cout << "Charlie" << " ";
    }
    
}