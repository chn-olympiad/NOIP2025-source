#include<bits/stdc++.h>
#define int long long 

const int N=5010;

using namespace std;

int n,q,a[N];

int f[N];

inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
    return ret*f;
}

unsigned long long qry(int l,int r){
    unsigned long long ret=0;
    for(int x=1;x<=n;x++){
        int mx=-(1e18);
        for(int i=1;i<=x;i++){
            for(int j=x;j<=n;j++){
                if(j-i+1>r)break;
                if(j-i+1<l)continue;
                mx=max(mx,f[j]-f[i-1]);
            }
        }
        ret^=((unsigned long long)(x*mx));
    }
    return ret;
}

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++)a[i]=read();
    for(int i=1;i<=n;i++)f[i]=f[i-1]+a[i];
    q=read();
    while(q--){
        int l=read(),r=read();
        cout<<qry(l,r)<<'\n';
    }
    return 0;
}