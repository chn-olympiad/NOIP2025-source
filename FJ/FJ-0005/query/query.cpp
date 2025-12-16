#include <bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
    ll x=0; char ch; bool f=0;
    while(((ch=getchar())<'0'||ch>'9')&&ch!='-') ;
    if(ch=='-') f=1;
    else x=(ch^48);
    while((ch=getchar())>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48);
    return f?-x:x;
}
const int N=5e4+55;
const ll inf=1e12;
int n,q;
ll a[N],s1[N];
struct stra{
    ll mx[25][N];
    int lg[N];
    inline void re(){
        for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
        for(int j=1,g=1;j<=lg[n];j++){
            for(int i=1;i<=n-g;i++){
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+g]);
            }
            g<<=1;
        }
    }
    inline ll ask(int l,int r){
        int k=lg[r-l+1];
        return max(mx[k][l],mx[k][r-(1<<k)+1]);
    }
}f1,f2;
#define ull unsigned long long
int ts[55];
inline void print(ull x){
    if(x<0) putchar('-'),x=-x;
    int top=0;
    do{
        ts[++top]=x%10,x/=10;
    }while(x);
    for(register int i=top;i>=1;i--) putchar(ts[i]^48); putchar('\n');
}
int ql,qr;
ll an[N],mx[N];
void sol(int l,int r){
    if(l==r){
        if(ql<=1&&1<=qr) an[l]=max(an[l],a[l]);
        return;
    }
    // if(r-l+1<ql) return;
    int mid=(l+r)/2;
    sol(l,mid),sol(mid+1,r);
    ll mx;
    mx=-inf;
    for(int i=l;i<=mid;i++){
        int pl=i+ql-1,pr=i+qr-1;
        pl=max(pl,mid+1); pr=min(pr,r);
        if(pl<=pr){
            mx=max(mx,-s1[i-1]+f1.ask(pl,pr));
        }
        an[i]=max(an[i],mx);
    }
    mx=-inf;
    for(int i=r;i>mid;i--){
        int pl=i-qr+1,pr=i-ql+1;
        pl=max(pl,l); pr=min(pr,mid);
        if(pl<=pr) mx=max(mx,s1[i]+f2.ask(pl,pr));
        an[i]=max(an[i],mx);
    }
}
int main(){
    // system("diff -wB query8.ans query.out"); return 0;
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    // double st=clock();
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        s1[i]=s1[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        f1.mx[0][i]=s1[i];
        f2.mx[0][i]=-s1[i-1];
    }
    f1.re(); f2.re();
    q=read();
    while(q--){
        ql=read(),qr=read();
        for(int i=1;i<=n;i++){
            an[i]=-inf;
        }
        sol(1,n);
        ull ans=0;
        // for(int i=1;i<=n;i++) cout<<an[i]<<" "; cout<<": ";
        for(int i=1;i<=n;i++){
            ans=(ans^(1ull*an[i]*i));
        }
        print(ans);
    }
    // cerr<<(clock()-st)/1e6<<"!!\n";
    return 0;
}
/*
zhi pei dui
l1<=l2<=r2<=r1
ruo s[r1]-s[l1]>=s[r2]-s[l2],ze l2,r2 wu yong
mei ju r2,zhao dao you bian di yi ge r1 shi de s[r1]>=s[r2]
fen zhi
cao zuo: qu jian max
*/