#include <bits/stdc++.h>
using namespace std;

int m(char c){
    if (c == 'r'){
        return 0;
    }
    if (c == 'o'){
        return 1;
    }
    if (c == 'y'){
        return 2;
    }
    if (c == 'g'){
        return 3;
    }
    if (c == 'b'){
        return 4;
    }
    if (c == 'v'){
        return 5;
    }
}

long long foo(string& inp){
    long long fin = 0;
    unordered_map<char, bool> isPresent = {{'r', false}, {'o', false}, {'y', false}, {'g', false}, {'b', false}, {'v', false}};
    unordered_map<char, int> m = {{'r', 0}, {'o', 1}, {'y', 2}, {'g', 3}, {'b', 4}, {'v', 5}};
    for (char c : inp){
        if (!isPresent[c]){
            isPresent[c] = true;
        }
        else{
            fin += 6;
        }
    }
    char prevc = 'r';
    if (isPresent['v']){
        fin += (m['v'] - m[prevc] + 6);
        prevc = 'v';
    }
    if (isPresent['b']){
        fin += (m['b'] - m[prevc] + 6);
        prevc = 'b';
    }
    if (isPresent['g']){
        fin += (m['g'] - m[prevc] + 6);
        prevc = 'g';
    }
    if (isPresent['y']){
        fin += (m['y'] - m[prevc] + 6);
        prevc = 'y';
    }
    if (isPresent['o']){
        fin += (m['o'] - m[prevc] + 6);
    }
    return fin;
}

int main(){
    ifstream file("not_sample.txt");
    if (!file.is_open()){
        printf("some error \n");
        return 0;
    }
    string line;
    getline(file, line);
    file.close();

    printf("%lld \n", foo(line));

    return 0;
}