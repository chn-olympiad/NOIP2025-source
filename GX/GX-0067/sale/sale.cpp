#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5e3+2,mod=99824353;
int T,c,n,m,t,len,v[N],L[N],R[N],ly[N],tmp[N];
ll res,C[N][N];
bool cmp(int v1,int v2) {return v1>v2;}
int read() {
    int x=0,f=1;char ch=getchar();
    while(ch<'0' or ch>'9') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0' and ch<='9') {x=x*10+ch-'0';ch=getchar();}
    return x*f;
}
void init(){
    res=0;
}
void input(){
    n=read();m=read();
    for(int i=1; i<=n; i++) v[i]=read();
}
int fpow(ull a,int b) {
    int ans=1;
    while(b)
        if(b&1) ans=ans*a%mod,b--;
        else a=a*a%mod,b>>=1;
    return ans;
}
void solve(){
    res=fpow(2,n);
    printf("%d\n",(int)res);
    /*res=0;
    sort(v+1,v+1+n);
    a[n+1]=1e9+1;
    for(int i=1; i<=n; i++) {
        if(a[i]==a[i-1]) continue;
        R[i]=lower_bound(v+1,v+1+n,a[i]>>1)-v-1;
        L[i]=i;
        while(a[L[i]]==a[i]) L[i]++;
    }
    for(int i=1; i<=n; i++) {
        if(a[i]==a[i-1]) continue;
        int j=R[i];
        while(a[j+1]==a[R[i]]) j++;
        res+=n-j-1;
    }
    printf("%d\n",(int)res);*/
}
int main() {
    //freopen("1.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=0; i<=5000; i++) {
        C[i][0]=1;
        for(int j=1; j<=i; j++) {
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
        }
    }
    c=read();T=read();
    while(T--) {
        init();
        input();
        solve();
    }
    return 0;
}
