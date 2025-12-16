#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8005;

ll t;
ll n,m;
struct node{
    ll from,to,next;
}e[N<<2];
ll head[N];
ll cnt;
ll siz[N];

inline void init(){
    for(int i=1;i<=n<<2;i++) e[i].next=-1;
    for(int i=1;i<=n;i++) head[i]=-1;
    cnt=0;
}

inline void join(ll u,ll v){
    cnt++;
    e[cnt].from = u;
    e[cnt].to = v;
    e[cnt].next = head[u];
    head[u] = cnt;
}

inline void dfs(ll now,ll fa){

    siz[now]=1;
    for(int i=head[now];~i;i=e[i].next){
        ll v = e[i].to;
        if(v==fa) continue;

        dfs(v,now);
        siz[now] += siz[v];

    }

}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    cin >> t;

    while(t--){
        cin >> n >> m;
        init();

        if(m==n-1){
            cout << n*(n+1)/2<<endl;
            continue;
        }

        for(int i=2;i<=n;i++){
            ll p;
            cin >> p;
            join(i,p);
            join(p,i);
        }

        dfs(1,0);

        cout << siz[1]-1<<endl;


    }

}
