#include<bits/stdc++.h>
using namespace std;
#define int __int128
const int N=3009;
int g[3009][3009];
int a[3009];
int n;
int q;
int POW(int x){
    int res=1;
    int a=2;
    while(x>0){

        if(x%2==1){
            res=res*a;
        }
        a=a*a;
        x/=2;
    }
    return res;
}
int mod;
void write(int x){
    string s;
    s="";
    while(x>0)
}
signed main(){
    mod=POW(62);

}
