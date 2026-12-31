#include <iostream>
#include <vector>
#include <fstream>
using namespace std;
using ll = long long;

int main(){
    ofstream fout ("bcount.out");
    ifstream fin ("bcount.in");
    int cows; fin >> cows;
    int queries; fin >> queries;
    vector<int> sums_by_three(cows*3);
    int temp; fin >> temp;
    sums_by_three[0] = temp==1 ? 1 : 0;
    sums_by_three[1] = temp==2 ? 1 : 0;
    sums_by_three[2] = temp==3 ? 1 : 0;
    for(int i = 3; i<cows*3; i+=3){
        fin >> temp;
        sums_by_three[i] = (temp==1 ? 1 : 0) + sums_by_three[i-3];
        sums_by_three[i+1] = (temp==2 ? 1 : 0)+ sums_by_three[i-2];
        sums_by_three[i+2] = (temp==3 ? 1 : 0) + sums_by_three[i-1];
    }
    //we should by now have them the sums by three thing good. 
    for(int i = 0; i<queries; i++){
        int a; fin >> a;
        int b; fin >> b;
        a-=2;
        b--;
        if(a<0){
            fout << 
            sums_by_three[b*3] << " " << 
            sums_by_three[(b*3)+1] << " " << 
            sums_by_three[(b*3)+2] << "\n";
            continue;
        }
        fout << 
        sums_by_three[(b*3)]-sums_by_three[(a*3)] << " " 
        << sums_by_three[(b*3)+1]-sums_by_three[(a*3)+1] << " "
        << sums_by_three[(b*3)+2]-sums_by_three[(a*3)+2] << "\n";
    }
    return 0;
}