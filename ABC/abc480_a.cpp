#include <bits/stdc++.h>
using namespace std;
 
int main() {
    char q,w,a,s;
    cin >>  q >> w >> a >> s;
    if(q == 'A'&&s=='D'||q == 'D'&&s=='A'||w == 'A'&&a=='D'||w == 'D'&&a=='A'){
        cout << "No" << endl;
    }
    else{
        cout << "Yes" << endl;
    }

}