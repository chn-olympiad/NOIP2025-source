#include<bits/stdc++.h>
using namespace std;
#define int __int128
int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
int qpow(int a,int b){
    int ans=1,base=a;
    while(b>0){
        if(b&1){
            ans*=base;
        }
        base*=base;
        b=b>>1;
    }
    return ans;
}
void out(int x){
    if(x<0) x=-x;
    if(x<=9) putchar(x+'0');
    else{
        out(x/10);
        putchar(x%10+'0');
    }
}
const int N=5e4+40;
int n,a[N],q,L,R,M,s[N],k[N],ans;
int maxx(int i,int j){
    if(i>=j) return i;
    else return j;
}
int solve(int u,int L,int R){
    int res=-M;
    for(int l=maxx(1,u-R+1);l<=u;l++){
        int t=min(n,l+R-1);
        for(int r=max(u,l+L-1);r<=t;r++){
            res=max(res,s[r]-s[l-1]);
        }
    }
    return res;
}
void work(int L,int R){
    for(int i=1;i<=n;i++){
        k[i]=solve(i,L,R);
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    M=qpow(2,64);
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    q=read();
    for(int i=1;i<=q;i++){
        ans=0;
        L=read();
        R=read();
        memset(k,0,sizeof(k));
        work(L,R);
        for(int j=1;j<=n;j++){
            int p=((j*k[j])%M+M)%M;
            ans=ans^p;
        }
        out(ans);
    }
    return 0;
}