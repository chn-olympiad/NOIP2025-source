#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define P pair<int,int>
using namespace std;
const ll N=1e4+9,mod=998244353;
ll g,T,n,m,a[N],ans,c[N],cnt,vis[N];
struct node{ll num,cost;int id;}b[N],ch[N];

inline ll ksm(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;y>>=1;
    }
    return res;
}

inline int cmp(node x,node y){
    if(x.num/x.cost!=y.num/y.cost)
        return (x.num/x.cost)>(y.num/y.cost);
    else if(x.num!=y.num)
        return x.num>y.num;
    else return x.id<y.id;
}
inline int cmpp(node x,node y){
    if(x.cost!=y.cost)
        return x.cost<y.cost;
    else return x.num<y.num;
}

inline void getval(){
    for(int i=1;i<=n;i++){
        b[i].num=a[i];
        b[i].cost=c[i]+1;
        b[i].id=i;
    }
    sort(b+1,b+n+1,cmp);
    ll sum=0,nowm=m,nowans=0;
    cnt=0;
    for(int i=1;i<=n;i++){
        if(nowm>=b[i].cost){
            sum+=b[i].num;
            nowm-=b[i].cost;
            ch[++cnt]=b[i];
            vis[i]=1;
        }else vis[i]=0;
    }
    if(cnt==0) return ans++,void();
    sort(ch+1,ch+cnt+1,cmpp);
    if(ch[1].cost==2) return ans++,void();
    for(int i=1;i<=n;i++){
        if(!vis[i] && b[i].cost==2){
            if(nowm && b[i].num>ch[1].num)
                return void();
            else if(cnt>=2 && ch[2].cost==1 && b[i].num>ch[1].num+ch[2].num)
                return void();
        }
    }
    ans++;
}
inline void dfs(int x){
    if(x>n) return getval();
    c[x]=0;dfs(x+1);
    c[x]=1;dfs(x+1);
}
inline int check(){
    for(int i=1;i<n;i++)
        if(a[i]!=a[i+1]) return 0;
    return 1;
}

inline void solve(){
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;i++)
        cin>>a[i],a[i]=a[i]*2;
    if(check()) return cout<<ksm(2,n)<<'\n',void();
    dfs(1);
    cout<<ans<<'\n';
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>>g>>T;
    while(T--){
        solve();
    }

    return 0;
}