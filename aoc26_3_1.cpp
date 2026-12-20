#include <bits/stdc++.h>
using namespace std;

long long foo(vector<string>& inp){
    long long fin = 0;
    int n = inp.size();
    for (int i=2; i<=n; i++){
        for (int j=(i-1); j<n; j++){
            for (int k=(i-1); k<n; k++){
                if ((inp[j][k] == '#') && (inp[j][k-i+1] == '#') && (inp[j-i+1][k-i+1] == '#') && (inp[j-i+1][k] == '#')){
                    ++fin;
                }
            }
        }
    }
    return fin;
}

int main(){
    ifstream file("not_sample.txt");
    if (!file.is_open()){
        printf("issue with the file");
        return 0;
    }
    vector<string> inp;
    string line;
    while (getline(file, line)){
        inp.push_back(line);
    }
    printf("%lld \n", foo(inp));
    file.close();
    return 0;
}