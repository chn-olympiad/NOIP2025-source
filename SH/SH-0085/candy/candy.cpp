#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
typedef long long ll;
int n;
ll m;
int x[N],y[N];
vector<pair<int,int> > v;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> n >> m;
    ll mx = 1e18,idx = 0,mxx = 1e18;
    for(int i = 1; i <= n ; ++ i){
        cin >> x[i] >> y[i],mx = min(mx,(ll)x[i] + y[i]);
        if(mx == x[i] + y[i])idx = i;
    }
    for(int i = 1; i <= n ; ++ i){
        if(mx == x[i] + y[i] && x[i] <= mxx){
            mxx = x[i],idx =i;
        }
    }
    for(int i = 1; i <= n ; ++ i)if(i!=idx)v.push_back({x[i],i});
    sort(v.begin(),v.end());
    int j = -1;
    for(int i = (int)v.size()-2; i >= 0 ; i -= 2){
        if(v[i].first+v[i+1].first < mx){
            j = i+1;
            break;
        }
    }
    ll tot = 0,num = j+1,res = 0;
    for(int i = 0; i <= j ; ++ i)tot += v[i].first;
    if(tot >= m){
        for(int i = 0; i <= j ; ++ i)if(m >= v[i].first)res++,m-=v[i].first;
    }else{
        m -= tot;
        res += num;
        res += 2*(m / mx);
        m %= mx;
        if(m >= mxx)m-=mxx,res++;
    }
    cerr << m << "\n";
    cout << res << "\n";
    return 0;
}