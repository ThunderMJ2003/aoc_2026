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
    char prevm = 0;
    int curm;
    for (char c : inp){
        curm = m(c);
        if (prevm < curm){
            fin += (curm - prevm);
        }
        else if (prevm == curm){
            fin += 6;
        }
        else{
            fin += (curm + (6-prevm));
        }
        prevm = curm;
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