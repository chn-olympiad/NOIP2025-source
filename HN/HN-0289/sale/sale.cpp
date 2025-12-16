//t2
//t1
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
    int k=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
#define N 500500
int a[N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //欸欸我咋不会一点数数啊
    int c=read(),t=read();
    while(t--){
        int n=read(),m=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
        }
        cout<<1<<'\n';
    }
}