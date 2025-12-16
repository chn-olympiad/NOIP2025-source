#include <bits/stdc++.h>
using namespace std;
#define int long long
#define mid (l+r)/2
#define ls x*2
#define rs x*2+1

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}

void file(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
}

const int N=5e4+10;
int n,a[N],sum[N];
int q,t[N*4];

inline int ksm(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a;
        a=a*a;
        b/=2;
    }
    return ans;
}

void build(int x,int l,int r){
    if(l==r){
        t[x]=a[l];
        return ;
    }
    build(ls,l,mid),build(rs,mid+1,r);
    t[x]=t[ls]+t[rs];
}

inline int query(int x,int l,int r,int L,int R){
    if(l>=L && r<=R)
        return t[x];
    int ans=0;
    if(L<=mid) ans+=query(ls,l,mid,L,R);
    if(R>mid) ans+=query(rs,mid+1,r,L,r);
    return ans;
}

signed main(){
    file();
    n=read();
    for(int i=1;i<=n;i++)
        a[i]=read(),sum[i]=sum[i-1]+a[i];
    q=read();
    // build(1,1,n);
    // mod=ksm(2,64);
    while(q--){
        int l=read(),r=read();
        unsigned long long cnt=0;
        for(int i=1;i<=n;i++){
            int ans=-100000000000;
            for(int len=l;len<=r;len++)
                for(int x=1;x+len-1<=n;x++){
                    int y=x+len-1;
                    if(x>i || y<i) continue;
                    ans=max(ans,sum[y]-sum[x-1]);
                    // cout<<query(1,1,n,x,y)<<"\n";
                }
            cnt^=(ans*i);
        }
        cout<<cnt<<"\n";
    }
    return 0;
}