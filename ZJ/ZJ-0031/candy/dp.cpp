#include<bits/stdc++.h>
using namespace std;
signed main(){
    int ct=0;
    while (1){
        system("./mkdata");
        system("./candy");
        system("./bf");
        if (system("diff candy.out candy.ans")){
            cout<<"WA\n";
            break;
        }
        ++ct;
        cout<<"Test Case "<<ct<<" : Accepted\n";
    }
}