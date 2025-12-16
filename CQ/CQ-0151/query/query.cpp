#include<bits/stdc++.h>
using namespace std;
inline int read(){
    long long x=0,w=0;
    char c=0;
    while(c<'0'||c>'9'){
        w|=c=='-';
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=(x<<3)+(x<<1)+(c^48);
        c=getchar();
    }
    return w?-x:x;
}
int n,q;
int a[50050];
long long sum[50050];
unsigned long long ans;
long long s[200050];
#define ls k<<1
#define rs k<<1|1
void build(int k,int l,int r){
    s[k]=-1e18;
    if(l==r){
        return;
    }
    int mid=(l+r)>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
}
void change(int k,int l,int r,int L,int R,long long x){
    if(L<=l&&r<=R){
        s[k]=max(s[k],x);
        return;
    }
    int mid=(l+r)>>1;
    if(L<=mid){
        change(ls,l,mid,L,R,x);
    }
    if(R>mid){
        change(rs,mid+1,r,L,R,x);
    }
}
void query(int k,int l,int r,long long lazy){
    if(l==r){
        // printf("%lld ",max(s[k],lazy));
        ans^=(unsigned long long)max(s[k],lazy)*(unsigned long long)l;
        return;
    }
    int mid=(l+r)>>1;
    query(ls,l,mid,max(lazy,s[k]));
    query(rs,mid+1,r,max(lazy,s[k]));
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;i++){
        a[i]=read();
        sum[i]=sum[i-1]+a[i];
    }
    q=read();
    for(int i=1,L,R;i<=q;i++){
        L=read();
        R=read();
        ans=0;
        build(1,1,n);
        for(int j=1;j<=n;j++){
            for(int k=j+L-1;k<=min(n,j+R-1);k++){
                change(1,1,n,j,k,sum[k]-sum[j-1]);
            }
        }
        query(1,1,n,-1e18);
        // printf("\n");
        printf("%llu\n",ans);
    }
    return 0;
}
/*
?+?+?+?=?
我真的一道题都不会aaaaaaaaaaaaaa
AFO 2025.11.29
希望你们能走得更远
*/