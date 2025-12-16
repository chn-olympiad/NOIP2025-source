#include <bits/stdc++.h>
using namespace std;
int n,q,a[50005];
long long sum[50005];
long long ans;
long long read(){
    int f=1;
    long long x=0;
    char ch=getchar_unlocked();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar_unlocked();
    }
    while(ch<='9'&&ch>='0')x=x*10+ch-'0',ch=getchar_unlocked();
    return x*f;
}
/*
long long ans,tr[2000005];
int ls(int u){
    return u<<1;
}
int rs(int u){
    return u<<1|1;
}void pushup(int u){
    tr[u]=tr[ls(u)]+tr[rs(u)];
}
void build(int u,int l,int r){
    if(l==r)tr[u]=a[l];
    else{
        int mid=(r+l)>>1;
        build(ls(u),l,mid);
        build(rs(u),mid+1,r);
        pushup(u);
    }
}
long long query(int u,int l,int r,int L,int R){
    if(l>=L&&r<=R)return tr[u];
    else{
        long long res=0;
        int mid=(l+r)>>1;
        if(mid<L)res+=query(rs(u),mid+1,r,L,R);
        if(mid>R)res+=query(ls(u),l,mid,L,R);
        return res;
    }
}*/
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","r",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    n=read();
    for(int i=1;i<=n;i++)a[i]=read(),sum[i]=a[i]+sum[i-1];
    //build(1,1,n);
    q=read();
    for(int i=1,x,y;i<=q;i++){
        x=read(),y=read();
        ans=0;
        for(int j=1;j<=n;j++){
            long long mx=-1e18;
            for(int k=x-1;k<y;k++)
                for(int st=max(j-k,1);st+k<=n;st++)
                    mx=max(mx,sum[st+k]-sum[st-1]);
            long long unsigned kk=mx*j;
            if(mx*j>0)ans^=(mx*j);
            else ans=(ans^kk);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
