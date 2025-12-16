#include<bits/stdc++.h>
using namespace std;

mt19937 mt_rand(random_device{}());
inline int rand(int l,int r){
    return uniform_int_distribution<int>(l,r)(mt_rand);
}

int main(){
    freopen("sale.in","w",stdout);
    int T=1000;
    printf("0 %d\n",T);
    while(T--){
        int n=rand(1,10),v=rand(1,10);
        printf("%d %d\n",n,rand(1,n*2-1));
        for(int i=1;i<=n;i++)printf("%d%c",rand(1,v)," \n"[i==n]);
    }
    return 0;
}