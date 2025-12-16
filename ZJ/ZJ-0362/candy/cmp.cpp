#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    while(1){
        system("gen.exe > task.txt");
        system("candy.exe < task.txt > out.txt");
        system("check.exe < task.txt > ans.txt");
        if(system("fc out.txt ans.txt")){
            cout<<"baka";
            return 0;
        }
    }
}