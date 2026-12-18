#include <bits/stdc++.h>
using namespace std;

long long foo(vector<string>& inp){
    unordered_map<string, int> freq;
    int fa = INT_MAX, fb = INT_MAX, fc = INT_MAX;
    string sa = "", sb = "", sc = "";
    for (string s : inp){
        ++freq[s];
    }
    for (auto f : freq){
        if ((f.second <= fc) && (f.second > fb)){
            fc = f.second;
            sc = f.first;
        }
        else if ((f.second <= fb) && (f.second > fa)){
            fc = fb;
            sc = sb;
            fb = f.second;
            sb = f.first;
        }
        else if (f.second <= fc){
            fc = fb;
            sc = sb;
            fb = fa;
            sb = sa;
            fa = f.second;
            sa = f.first;
        }
    }
    return (long long)stoi(sa) * stoi(sb) * stoi(sc);
}

int main() {
    ifstream file("not_sample.txt");
    if (!file.is_open()) {
        cout << "Error: Unable to open file!" << endl;
        return 0;
    }
    string line;
    vector<string> inp;
    while (getline(file, line)) {
        inp.push_back(line);
    }
    file.close();

    printf("ans = %lld \n", foo(inp));

    return 0;
}
