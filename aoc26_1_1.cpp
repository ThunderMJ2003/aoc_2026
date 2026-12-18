#include <bits/stdc++.h>
using namespace std;

long long foo(vector<string>& inp){
    unordered_map<string, int> freq;
    int fa = INT_MIN, fb = INT_MIN, fc = INT_MIN;
    string sa = "", sb = "", sc = "";
    for (string s : inp){
        ++freq[s];
        if ((freq[s] >= fa) && (freq[s] < fb) && (sa != s)){
            fa = freq[s];
            sa = s;
        }
        else if ((freq[s] >= fb) && (freq[s] < fc) && (sb != s)){
            fa = fb;
            sa = sb;
            fb = freq[s];
            sb = s;
        }
        else if ((freq[s] >= fc) && (sc != s)){
            fa = fb;
            sa = sb;
            fb = fc;
            sb = sc;
            fc = freq[s];
            sc = s;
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
