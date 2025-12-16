#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5010;
const int p=998244353;
int cc,t;
int n,m;
int c[N];
struct node{
    int pre,nw,id;
}d[N];
bool cmp(node k1,node k2){
    if(k1.pre*k2.nw==k2.pre*k1.nw){
        if(k1.nw==k2.nw){
            return k1.id<k2.id;
        }
        return k1.nw>k2.nw;
    }
    return k1.pre*k2.nw>k2.pre*k1.nw;
}
int b[N],a[N];
bool v[N];
int tmp;
void run(int dep,int sum,int cnt){
    if(cnt>m) return;
    if(dep==n+1){
        tmp=max(tmp,sum);
        return;
    }
    run(dep+1,sum+a[dep],cnt+c[dep]);
    run(dep+1,sum,cnt);
}
bool check(){
    for(int i=1;i<=n;i++){
        d[i]={a[i],c[i],i};
    }
    sort(d+1,d+1+n,cmp);
    int cost=m,ret=0;
    for(int i=1;i<=n;i++){
        if(cost>=d[i].nw){
            cost-=d[i].nw;
            ret+=d[i].pre;
        }
    }
    tmp=0;run(1,0,0);
    //cout<<tmp<<' '<<ret<<'\n';
    return (tmp==ret);
}
int ans;
void dfs(int dep){
    if(dep==n+1){
        if(check()){
            ans++;ans%=p;
        }
        return;
    }
    c[dep]=1;
    dfs(dep+1);
    c[dep]=2;
    dfs(dep+1);
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>cc>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(cc==18){
            int ans=1;
            for(int i=1;i<=n;i++){
                ans<<=1;ans%=p;
            }
            cout<<ans<<'\n';
            continue;
        }
        if(cc==16){
            for(int i=1;i<=n;i++) c[i]=2;
            int as=1;
            int ans=0;
            for(int i=1;i<=n;i++){
                as<<=1;as%=p;
            }
            dfs(n+1);
            cout<<(ans+as-1)%p<<'\n';
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
        continue;
    }
    return 0;
}
