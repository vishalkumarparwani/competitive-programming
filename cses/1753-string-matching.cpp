#include <iostream>
#include <string>
using namespace std;


int main() {
    int n, m, count = 0;
    string s, p;

    cin >> s >> p;

    n = s.size();
    m = p.size();

    for(int i = 0; i <= n - m; ++i) {
        bool match = true;

        for(int j = 0; j < m; ++j) {
            if(s[i + j] != p[j]) {
                match = false;
                break;
            }
        }
        if(match) count++;
    }


    //Brute force, too slow than the above implementation
    // for(int i=0; i <= n-m; ++i) {
    //     if(s.substr(i, m) == p) {
    //         count++;
    //     }
    // }


    cout << count;

    return 0;
}