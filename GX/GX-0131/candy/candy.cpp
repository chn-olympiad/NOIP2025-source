#include <bits/stdc++.h>

using namespace std;

#define int long long 

constexpr int MAXN=1e5+5;

int n, m, a[MAXN], b[MAXN];

struct item {
    int weight, value;
    bool operator<(const item& rhs) const {
        if (weight*rhs.value == rhs.weight*value)
            return value > rhs.value;
        return weight*rhs.value < rhs.weight*value;
    }
};

vector<item> itema;
vector<item> itemall;
constexpr int c=1000;
vector<int> f(c+2,8e18); 
bool check(int k) {
    // cerr<<"k="<<k<<' ';
    int cur=0, idx=0;
    if (k>=c) {
        int cnt=(k-(c))/2;
        cur+=itema[0].weight*cnt;
        k-=cnt*2;
    }

    // cerr<<k<<": " <<cur<<'\n';
    

    //     if (k<value) continue;
    //     int cnt=k/value;
    //     if (value==1) cnt=1;
    //     k-=value*cnt;
    //     cerr<<weight<<' '<<value<<' '<<cnt<<'\n';
    //     cur+=weight*cnt;
    // }]

    // cerr<<"cur="<<f[k]<<' '<<"m="<<m<<'\n';
    return f[k]+cur<=m;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifndef LOCAL
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif
    cin>>n>>m;
    for (int i=1; i<=n; ++i) {
        cin>>a[i]>>b[i];
        itema.push_back({a[i]+b[i],2});
        itemall.push_back({a[i]+b[i],2});
        itemall.push_back({a[i],1});
    }
    sort(begin(itema),end(itema));
    sort(begin(itemall),end(itemall));
    f[0]=0;
    for (auto [weight,value]: itemall) {
        if (value==2) {
            for (int i=2; i<=c+1; ++i) f[i]=min(f[i],f[i-2]+weight);
        } else {
            for (int i=c+1; i; --i) f[i]=min(f[i],f[i-1]+weight);
        }
    }
    
    int ans=0;   
    // check(83);
    { 
        int l=0, r=m;
        while (l<r) {
            int mid=(l+r+1)>>1;
            if (check(mid*2)) l=mid;
            else r=mid-1;
        }
        ans=max(ans,2*l);
    }
    { 
        int l=0, r=m;
        while (l<r) {
            int mid=(l+r+1)>>1;
            if (check(mid*2+1)) l=mid;
            else r=mid-1;
        }
        ans=max(ans,2*l+1);
    }

    cout<<ans<<'\n';

}

// /qq KanameMadoka