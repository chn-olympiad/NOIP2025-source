#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans,tot,minn,x[100005];
int read(){
    int res=0,flag=1;
    char ch=getchar();
    while(!(ch>='0'&&ch<='9')){
        if(ch=='-') flag=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=(res<<3)+(res<<1)+(ch^48);
        ch=getchar();
    }
    return res*flag;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    minn=0x7fffffff;
    for(int i=1;i<=n;i++){
        int y;
        x[i]=read();
        y=read();
        minn=min(minn,x[i]+y);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        if(x[i]<=minn/2){
            ans++;
            m-=x[i];
        }
        else{
            tot=i;
            break;
        }
    }
    int cnt=m/minn;
    ans+=cnt*2;
    m-=minn*cnt;
    if(m+x[tot-1]>=minn){
        ans++;
        m=m+x[tot-1]-minn;
        tot--;
    }
    for(int i=tot;i<=n;i++){
        if(m<x[i]) break;
        m-=x[i];
        ans++;
    }
    printf("%lld\n",ans);
    return 0;
}
