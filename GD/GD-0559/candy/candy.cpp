#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
using vint = vector<int>;
using pii = pair<int,int>;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,m;
    cin >> n >> m;
    vector<pair<double,bool>> all(2*n);
    for(int i = 0;i< n;i++){
        int x,y;
        cin >> x >> y;
        all[2 * i] = {(1.0 * x + y)/2,0};
        all[2 * i + 1] = {x,1};
    }
    sort(all.begin(),all.end());
    int ans = 0;
    stack<int> s;
    for(auto [p,x]:all){
        //cout << p << ' ' << x << ' ' << m << endl;
        if(x){
            if(m<p) continue;
            m-=p;
            s.push(p);
            ans ++;
        } else {
            if(m<p*2) continue;
            int cnt = m/(p*2);
            m-= cnt * (p*2);
            ans += cnt * 2;
            if(!s.empty()){
                int u = s.top();
                if(u + m >= p * 2){
                    ans++;
                    s.pop();
                    m = u + m - p * 2;
                }
            }
        }
    }
    cout << ans << endl;
    return 0;
}
