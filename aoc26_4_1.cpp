#include <bits/stdc++.h>
using namespace std;

bool foo2(string barcode, string cod){
    string ogcod = cod;
    string chk;
    bool isSame;
    while (1){
        chk = "";
        while (chk.size() < barcode.size()){
            chk += cod;
        }
        isSame = true;
        for (int i=0; i<barcode.size(); i++){
            if ((barcode[i] != '?') && (barcode[i] != chk[i])){
                isSame = false;
                break;
            }
        }
        if (isSame){
            return true;
        }
        next_permutation(cod.begin(), cod.end());
        if (cod == ogcod){
            return false;
        }
    }
    return false;
}

int foo(vector<string>& inp){
    int fin = 0;
    set<char> chrs;
    string cod;
    string tmp;
    int x = 0;
    for (string barcode : inp){
        printf("%d \n", x);
        ++x;
        chrs.clear();
        for (char c : barcode){
            if (c != '?'){
                chrs.insert(c);
            }
        }
        if (chrs.empty()){
            fin += 1;
            continue;
        }
        queue<string> quecod;
        for (char c : chrs){
            tmp = "";
            tmp += c;
            quecod.push(tmp);
        }
        while (quecod.front().size() <= barcode.size()){
            cod = quecod.front();
            if (foo2(barcode, cod)){
                fin += cod.size();
                break;
            }
            for (char c : chrs){
                quecod.push(cod+c);
            }
            quecod.pop();
        }
    }
    return fin;
}

int main(){
    ifstream file("not_sample.txt");
    if (!file.is_open()){
        printf("file open issue \n");
        return 0;
    }
    string line;
    vector<string> inp;
    while (getline(file, line)){
        inp.push_back(line);
    }
    printf("ans = %d \n", foo(inp));
    return 0;
}
