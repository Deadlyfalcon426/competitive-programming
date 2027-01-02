#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
using namespace std;
using ll = long long;

int main(){
    ofstream fout ("lemonade.out");
    ifstream fin ("lemonade.in");
    int n; fin >> n;
    vector<ll> vec(n);
    for(int i = 0; i<n;i++){
        fin >> vec[i];
    }
    sort(vec.rbegin(), vec.rend());
    for(int i = 0; i<n; i++){
        if(i>vec[i]){
            fout << i << "\n";
            return 0;
        }
    }
    fout << n << "\n";
    return 0;
}