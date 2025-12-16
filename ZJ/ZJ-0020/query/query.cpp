#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=5e4+5;
int n,q,a[N];
namespace sub1{
    const int M=3005;
    int b[M][M];
    vector<pair<int,int>>g[M];
    int tr[M][M<<2];
    void build(int k,int x,int l,int r){
        if(l==r){
            tr[k][x]=b[k][l];
            return;
        }
        int mid=(l+r)>>1;
        build(k,x<<1,l,mid);
        build(k,x<<1|1,mid+1,r);
        tr[k][x]=max(tr[k][x<<1],tr[k][x<<1|1]);
    }
    int qry(int k,int x,int l,int r,int ql,int qr){
        if(ql<=l&&r<=qr)return tr[k][x];
        int mid=(l+r)>>1,res=LLONG_MIN;
        if(ql<=mid)res=max(res,qry(k,x<<1,l,mid,ql,qr));
        if(qr>mid)res=max(res,qry(k,x<<1|1,mid+1,r,ql,qr));
        return res;
    }
    void solve(){
        for(int len=1;len<=n;len++){
            for(int i=1;i<=n;i++)g[i].clear();
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1,s=a[j]-a[i-1];
                g[i].emplace_back(s,j);
            }
            priority_queue<pair<int,int>>pq;
            for(int i=1;i<=n;i++){
                for(auto x:g[i])pq.push(x);
                while(pq.top().second<i)pq.pop();
                b[i][len]=pq.top().first;
            }
        }
        for(int i=1;i<=n;i++)
            build(i,1,1,n);
        while(q--){
            int ql,qr;
            scanf("%lld%lld",&ql,&qr);
            ull ans=0;
            for(int i=1;i<=n;i++)
                ans^=(ull)(i)*qry(i,1,1,n,ql,qr);
            printf("%llu\n",ans);
        }
    }
}
namespace sub2{
    int b[N][33];
    vector<pair<int,int>>g[N];
    int tr[N][32<<2];
    void build(int k,int x,int l,int r){
        if(l==r){
            tr[k][x]=b[k][l];
            return;
        }
        int mid=(l+r)>>1;
        build(k,x<<1,l,mid);
        build(k,x<<1|1,mid+1,r);
        tr[k][x]=max(tr[k][x<<1],tr[k][x<<1|1]);
    }
    int qry(int k,int x,int l,int r,int ql,int qr){
        if(ql<=l&&r<=qr)return tr[k][x];
        int mid=(l+r)>>1,res=LLONG_MIN;
        if(ql<=mid)res=max(res,qry(k,x<<1,l,mid,ql,qr));
        if(qr>mid)res=max(res,qry(k,x<<1|1,mid+1,r,ql,qr));
        return res;
    }
    void solve(){
        for(int len=1;len<=32;len++){
            for(int i=1;i<=n;i++)g[i].clear();
            for(int i=1;i+len-1<=n;i++){
                int j=i+len-1,s=a[j]-a[i-1];
                g[i].emplace_back(s,j);
            }
            priority_queue<pair<int,int>>pq;
            for(int i=1;i<=n;i++){
                for(auto x:g[i])pq.push(x);
                while(pq.top().second<i)pq.pop();
                b[i][len]=pq.top().first;
            }
        }
        for(int i=1;i<=n;i++)
            build(i,1,1,32);
        while(q--){
            int ql,qr;
            scanf("%lld%lld",&ql,&qr);
            ull ans=0;
            for(int i=1;i<=n;i++)
                ans^=(ull)(i)*qry(i,1,1,32,ql,qr);
            printf("%llu\n",ans);
        }
    }
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
    scanf("%lld",&q);
    if(n<=3000&&q<=50)sub1::solve();
    else sub2::solve();
    return 0;
}