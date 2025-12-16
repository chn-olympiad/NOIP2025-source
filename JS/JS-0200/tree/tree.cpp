#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 8e3+5;

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch=='-')t=-t;
        ch = getchar();
    }
    while(ch >= '0'&& ch <= '9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*t;
}
int vis[N];
ll d[N],f[N],a[N],e[N];
vector<ll> c[N];
priority_queue<pair<ll,ll> > q;

void init(ll n){
    memset(a,0,sizeof(a));
    memset(d,0,sizeof(d));
    memset(f,0,sizeof(f));
    memset(vis,0,sizeof(vis));
    for(int i =1;i <= n;i++)c[i].clear();
}

void dfs(ll u,ll fa){
    if(!c[u].size()){
        q.push({d[u],u});
    }
    for(auto x:c[u]){
        if(x==fa)continue;
        d[x] = d[u]+1;
        dfs(x,u);
    }
}

signed main(){
    
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    
   ll t = re();
   while(t--){
       
       ll n = re(),m = re();
       init(n);
       for(int i = 2;i <= n;i++){
           ll p = re();
           f[i] = p;
           c[p].push_back(i);
       }
       dfs(1,-1);
       while(q.size()){
            ll inx = q.top().second;
            q.pop();
            if(vis[inx])continue;
            ll cnt = 0;
            for(auto x:c[f[inx]]){
                if(!c[x].size()){
                    a[x] = cnt++;
                    vis[x] = 1;
                }
            }
            while(inx!=1){
                inx = f[inx];
                a[inx] = max(a[inx],cnt++);
                e[inx] = a[inx];
            }
       }
       ll ans = 0;
       for(int i = 1;i <= n;i++){
           //cout << a[i] << '\n';
           if(c[i].size()){
               ans += a[i]+1;
           }else{
               if(!a[i])ans++;
           }
       }
       printf("%lld\n",ans);
   }
    return 0;
}