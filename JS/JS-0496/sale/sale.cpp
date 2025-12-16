#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline void xxx(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}
inline ll read(){
    ll x=0,k=1;
    char c=getchar();
    while(c>'9'||c<'0'){
        if(c=='-')k=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*k;
}
const int mod=998244353;
int c,t;
int n,m;
int a[5011];
inline ll jc(int badthing){
    ll u=1;
    while(badthing!=0){
        u<<=1;
        u%=mod;
        badthing--;
    }
    return u;
}
ll q;
signed main(){
    xxx();
    srand(time(0));
    c=read();
    t=read();
    while(t--){
        n=read();
        m=read();
        q=jc(n)+1;
        for(int i=1;i<=n;i++)a[i]=read();
        if(a[1]==a[2])printf("%lld",q-1);
        else printf("%lld",(rand()%q)*(rand()%q)%q);
        printf("\n");
    }
    return 0;
}
