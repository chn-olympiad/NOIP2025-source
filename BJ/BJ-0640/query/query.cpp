#include<bits/stdc++.h>
using namespace std;
const int N=3e3+5,M=1030;
int T,n,Q,l,r,a[N];
long long b[N],c[N][N],tr[N][N<<2];
unsigned long long ans[M];
deque<int>q;
struct node{
    int l,r,id;
};
vector<node>v[N];
void build(int i,int l,int r,int p){
    if(l==r){
        tr[i][p]=c[i][l];
        return;
    }int mid=(l+r)>>1;
    build(i,l,mid,p<<1);
    build(i,mid+1,r,p<<1|1);
    tr[i][p]=max(tr[i][p<<1],tr[i][p<<1|1]);
}int query(int i,int l,int r,int ql,int qr,int p){
    if(l>=ql&&r<=qr)return tr[i][p];
    int mid=(l+r)>>1;
    if(qr<=mid)return query(i,l,mid,ql,qr,p<<1);
    if(ql>mid)return query(i,mid+1,r,ql,qr,p<<1|1);
    return max(query(i,l,mid,ql,qr,p<<1),query(i,mid+1,r,ql,qr,p<<1|1));
}int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;++i)cin>>a[i];
    cin>>Q;
    for(int i=0;i<Q;++i){
        cin>>l>>r;
        for(int j=1;j<=n;++j)v[j].push_back((node){l,r,i});
    }for(int i=1;i<=n;++i){
        for(int i=1;i<=n;++i)b[i]=0;
        for(int j=1;j<=i;++j)b[i]+=a[j];
        for(int j=i+1;j<=n;++j)b[j]=b[j-1]-a[j-i]+a[j];
        //单调队列优化
        int tmp=min(i,n-i+1);
        for(int j=1;j<=tmp;++j){
            while(!q.empty()&&b[q.back()]<b[j+i-1])q.pop_back();
            q.push_back(j+i-1);
            c[j][i]=b[q.front()];
        }for(int j=tmp+1;j<=n;++j){
            if(j+i-1<=n){
                while(!q.empty()&&b[q.back()]<b[j+i-1])q.pop_back();
                q.push_back(j+i-1);
            }while(!q.empty()&&q.front()<j)q.pop_front();
            c[j][i]=b[q.front()];
        }q.clear();
    }for(int i=1;i<=n;++i)build(i,1,n,1);
    for(int i=1;i<=n;++i)for(node it:v[i])ans[it.id]^=1ULL*i*query(i,1,n,it.l,it.r,1);
    for(int i=0;i<Q;++i)cout<<ans[i]<<'\n';
    return 0;
}/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/