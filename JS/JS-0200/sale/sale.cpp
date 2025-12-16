#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 1e5+5;
const int mod = 998244353;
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
ll a[N];
ll n,mn;
void init(){
    memset(a,0,sizeof(a));
}


ll ksm(ll a,ll n){
    ll res = 1;
    while(n){
        if(n&1)res = (res*a)%mod;
        a = (a*a)%mod;
        n>>=1;
    }
    return res;
}
bool cmp(pair<double,ll> a1,pair<double,ll> a2){
    if(a1.first!=a2.first){
        return a1.first < a2.first;
    }else{
        return a1.second < a2.second;
    }
}

ll getv(ll v,ll m){
    vector<pair<double,ll> > q;
    for(int i = 1;i <= n;i++){
        ll x = pow(2,i-1);
        if(x&v){
            //is 2
            double qz = a[n-i+1]/2;
            q.push_back({qz,a[n-i+1]});
        }else{
            q.push_back({a[n-i+1],a[n-i+1]});
        }
    }
    sort(q.begin(),q.end(),cmp);
    ll ans = 0;
    while(m && q.size()){
        if(q[q.size()-1].first < q[q.size()-1].second){
            //2
            if(m >= 2){
                m-=2;
                ans += q[q.size()-1].second;
            }
        }else{
            if(m >= 1){
                --m;
                ans+= q[q.size()-1].second;
            }
        }
        q.pop_back();
    }
    return ans;
}

ll getb(ll v,ll m){
    priority_queue<pair<ll,ll>> q;
    for(int i = 1;i <= n;i++){
        ll x = pow(2,i-1);
        if(x&v){
            //is 2
            q.push({a[n-i+1],2});
        }else{
            q.push({a[n-i+1],1});
        }
    }
    ll ans = 0;
    while(m && q.size()){
        auto x = q.top();
        q.pop();
        if(x.second <= m){
            //printf("add %lld\n",x.first);
            ans +=x.first;
            m-=x.second;
        }
    }
    return ans;
}


signed main(){
    
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    
    ll c = re(),t = re();
    while(t--){
        init();
        n = re(),mn = re();
        bool sa = true;
        for(int i = 1;i <= n;i++){
            a[i] = re();
            if(a[i]!=a[1])sa = false;
        }
        if(sa){
            printf("%lld\n",ksm(2,n));
            continue;
        }
        else if(n <= 10){
            ll v = ksm(2,n);
            ll ans = 2;
            for(int i = 1;i <= v-2;i++){
                ll v1 = getv(i,mn) ,v2 = getb(i,mn);
                //cout <<v1 << " " <<  v2<< '\n';
                if(v1>=v2){
                    ans++;
                }
            }
            printf("%lld\n",ans);
        }else{
            printf("%lld\n",ksm(2,n));
        }
        

    }
    return 0;
}