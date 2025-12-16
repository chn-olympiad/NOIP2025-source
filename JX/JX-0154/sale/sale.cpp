#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=15;
int c,T;
int n,m;
ll a[N];

struct can{
    int w;
    ll yj;
    int id;
};

bool cmp1(can u1,can u2){
    if(u1.yj*u2.w==u2.yj*u1.w){
        if(u1.yj==u2.yj) return u1.id<u2.id;
        return u1.yj>u2.yj;
    }
    return u1.yj*u2.w>u2.yj*u1.w;
}

ll ans;
ll sum;

vector<can> w;
vector<can> v;
ll fsum;
ll mp;
void dfs(int k){
    if(k==n){
        v=w;
        sort(v.begin(),v.end(),cmp1);
        mp=m;
        fsum=0;
        for(int i=0;i<v.size();i++){
            if(mp<v[i].w) continue;
            mp-=v[i].w;
            fsum+=v[i].yj;
        }

        if(fsum==sum) ans++;
        return ;
    }

    w.push_back({1,a[k+1],k+1});
    dfs(k+1);
    w.pop_back();
    w.push_back({2,a[k+1],k+1});
    dfs(k+1);
    w.pop_back();
}


bool cmp(ll x,ll y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        sum=0;

        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=min(m,n);i++) sum+=a[i];
        dfs(0);
        cout<<ans<<'\n';
    }
    return 0;
}

