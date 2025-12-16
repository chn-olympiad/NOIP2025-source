#include<bits/stdc++.h>
#define mid (l+r)/2
#define lr ro*2
#define rr ro*2+1
#define mid (l+r)/2
#define int long long
using namespace std;
const int N=6e5;
int tr[N];
void push_up(int ro){
    tr[ro]=max(tr[lr],tr[rr]);
}
int n,m;
void build(int ro=1,int l=1,int r=n){
    if(l==r){
        tr[ro]=-1;
        return;
    }
    build(lr,l,mid);
    build(rr,mid+1,r);
    push_up(ro);
}
void update(int x,int v,int ro=1,int l=1,int r=n){
    if(l==r){
        tr[ro]=v;
        return;
    }
    if(x<=mid)
        update(x,v,lr,l,mid);
    else
        update(x,v,rr,mid+1,r);
    push_up(ro);
    return;
}
int query(int L,int R,int ro=1,int l=1,int r=n){
    if(L<=l and r<=R){
        return tr[ro];
    }
    int ans=-1;
    if(L<=mid){
        ans=max(ans,query(L,R,lr,l,mid));
    }
    if(R>mid){
        ans=max(ans,query(L,R,rr,mid+1,r));
    }
    return ans;
}
int fa[N];
vector<int>g[N];
int in[N],out[N],siz[N],Ti=0;
void pre_dfs(int x){
    siz[x]=1;
    for(auto y:g[x]){
        pre_dfs(y);
        siz[x]+=y;
    }
    sort(g[x].begin(),g[x].end(),[](int x,int y){
         return siz[x]>siz[y];
    });
}
void dfs(int x){
    in[x]=++Ti;
    for(auto y:g[x]){
        dfs(y);
    }
    out[x]=Ti;
}
int get_max(int ro){
    if(ro==0)ro=1;
    return query(in[ro],out[ro]);
}
void fz(int x){
    for(auto y:g[x]){
        fz(y);
    }
    int xa=get_max(fa[x]);
    update(in[x],xa+1);
}
set<int>aa[N];
int a[N];
int sum=0;
void ans(int x){
    for(auto y:g[x]){
        ans(y);
        for(auto z:aa[y]){
            aa[x].insert(z);
        }
    }
    aa[x].insert(a[x]);

    for(int i=0;;i++){
        if(aa[x].count(i)==0){
            sum+=i;
            break;
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        Ti=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            g[i].clear();
            aa[i].clear();
        }
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            g[p].push_back(i);
            fa[i]=p;
        }
        pre_dfs(1);
        dfs(1);
        build();
        fz(1);
        for(int i=1;i<=n;i++){
            a[i]=query(in[i],in[i]);
        }
        sum=0;
        ans(1);
        cout<<sum<<endl;
    }
    return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
