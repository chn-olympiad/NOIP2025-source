#include<iostream>
#include<algorithm>
#include<cstring>
#include<array>
#include<vector>
#include<queue>
#include<stack>
using namespace std;

#define int long long

const int MAXN = 1e5+5;
const int lnf = 0x3f3f3f3f3f3f3f3f;

inline int read(){
    int x=0,f=0;char ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
inline void write(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10),x%=10;
    putchar(x^48);
}

int n,m;
array<int,MAXN> x,y;
array<int,MAXN> d;

int Min=lnf;

int solve(int k){//考虑买k个2个的情况
    int res=0;
    res+=2*k;
    int sum=m-k*Min;
    int l=0,r=n;
    while(l<r){
        int mid=(l+r+1)>>1;
        if(sum>=d[mid]) l=mid;
        else r=mid-1;
        // cout<<l<<' '<<r;
    }
    if(l+3<n) if(sum>=d[l+3]) return res+l+3;
    if(l+2<n) if(sum>=d[l+2]) return res+l+2;
    if(l+1<n) if(sum>=d[l+1]) return res+l+1;
    return res+l;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    n=read(),m=read();
    for(int i=1;i<=n;i++){
        x[i]=read(),y[i]=read();
        Min=min(Min,x[i]+y[i]);
    }

    sort(x.begin()+1,x.begin()+n+1);
    d[0]=0;
    for(int i=1;i<=n;i++){
        d[i]=d[i-1]+x[i];
    }

    int l=0,r=m/Min;
    while(l<r){
        int mid1=(2*l+r)/3;
        int mid2=(l+2*r)/3;
        int s1=solve(mid1),s2=solve(mid2);
        if(s1<s2) l=mid1+1;
        else r=mid2-1;
    }
    int ans=0;
    if(l-3>0) ans=max(ans,solve(l-3));
    if(l-2>0) ans=max(ans,solve(l-2));
    if(l-1>0) ans=max(ans,solve(l-1));
    if(l>0) ans=max(ans,solve(l));
    if(l+1>0) ans=max(ans,solve(l+1));
    if(l+2>0) ans=max(ans,solve(l+2));
    cout<<ans<<endl;
    return 0;
}