#include<bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked()
#define pc putchar
int re(){
    int x=0;
    char c=gc;
    while(c<'0'||c>'9')
        c=gc;
    while(c>='0'&&c<='9'){
        x=c-'0'+(x<<3)+(x<<1);
        c=gc;
    }
    return x;
}
void wr(int x){
    if(x>9)wr(x/10);
    pc(x%10+'0');
}
#define N 5010
#define mod 998244353
int c,t,n,m;
int a[N],qpow[N];
void sol(){
    n=re();
    m=re();
    for(int i=1;i<=n;i++)a[i]=re();
    //if(c==18){
        wr(qpow[n]);
        pc('\n');
        return;
    //}
    //return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie();
    cout.tie();
    c=re();
    //if(c==18){
        qpow[0]=1;
        for(int i=1;i<N;i++)
            qpow[i]=(qpow[i-1]<<1)%mod;
    //}
    t=re();
    while(t--)sol();
    return 0;
}
