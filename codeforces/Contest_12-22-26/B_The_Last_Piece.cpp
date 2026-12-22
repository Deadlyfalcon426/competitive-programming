#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

using ll = long long;

signed main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);


    int test_cases;
    cin >> test_cases;
    for (int tcase = 0; tcase < test_cases; tcase++) {
        //code
        string diary; cin >> diary;

        if(diary[diary.size()-1]=='L'){
            cout << -1 << "\n";
            continue;
        }
        ll piece = 1;
        for(int j = diary.size()-1; j>=0; j--){
            if(diary[j]=='L'){
                piece=piece+1;
            }else if(diary[j]=='S'){
                piece=piece+(piece+1);
            }
        }
        cout << piece << "\n";
    }
    return 0;
}