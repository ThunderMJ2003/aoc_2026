#include <bits/stdc++.h>
using namespace std;

int foo(string& inp){
    int curlen = 0;
    string curstr = ""+inp[0];
    bool thisworks;
    while (curlen <= inp.size()){
        curstr = inp.substr(0, ++curlen);
        thisworks = true;
        for (int i=0; i<inp.size(); i++){
            if ((inp[i] != '?') && (inp[i] != curstr[i%curlen])){
                if (curstr[i%curlen] == '?'){
                    curstr[i%curlen] = inp[i];
                }
                else{
                    thisworks = false;
                    break;
                }
            }
        }
        if (thisworks){
            return curlen;
        }
    }
    return curlen;
}

int main(){
    ifstream file("not_sample.txt");
    if (!file.is_open()){
        printf("file open issue \n");
        return 0;
    }
    string line;
    string inp = "";
    while (getline(file, line)){
        inp += line;
    }
    printf("ans = %d \n", foo(inp));
    return 0;
}
