#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define inf 1000000000000000000ll
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define rep_(i,a,b) for(int i=(a);i<(b);i++)
#define per_(i,a,b) for(int i=(a);i>(b);i--)
#define N 50001
int n,q,l,r,a[N],s[N<<2];
void build(int l=1,int r=n,int id=1){
    s[id]=-inf;
    if(l==r){
        return;
    }
    int mid=l+r>>1;
    build(l,mid,id<<1);
    build(mid+1,r,id<<1|1);
}
void modify(int L,int R,int I,int l=1,int r=n,int id=1){
    if(R<l||r<L){
        return;
    }
    if(L<=l&&r<=R){
        s[id]=max(s[id],I);
        return;
    }
    int mid=l+r>>1;
    modify(L,R,I,l,mid,id<<1);
    modify(L,R,I,mid+1,r,id<<1|1);
}
int query(int pos,int l=1,int r=n,int id=1){
    if(l==r){
        return s[id];
    }
    int mid=l+r>>1;
    if(pos<=mid){
        return max(s[id],query(pos,l,mid,id<<1));
    }else{
        return max(s[id],query(pos,mid+1,r,id<<1|1));
    }
}
void mian(int argt){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        a[i]+=a[i-1];
    }
    cin>>q;
    while(q--){
        cin>>l>>r;
        build();
        rep(i,l,r){
            rep(j,1,n-i+1){
                modify(j,j+i-1,a[j+i-1]-a[j-1]);
            }
        }
        unsigned long long ans=0;
        rep(i,1,n){
            ans^=i*(unsigned long long)query(i);
        }
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T=1;
    //cin>>T;
    rep(i,1,T){
        mian(i);
    }
}
