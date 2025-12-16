#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
const int N = 5e4 + 500;
int a[N],n,m;
vector<int>s[N],t[N];
int num;
int stk[N],tp;
void solve(){
    int p,q;
    cin>>p>>q;
    stk[tp=1] = 0;
    num = 0;
    for(int i=1;i<=n;++i) s[i].clear(),t[i].clear();
    for(int i=1;i<=n;++i){
        // i - stk[j] \in [p,q]
        // stk[j] >= i - q, <= i - p
        int L = lower_bound(stk+1,stk+tp+1,i-q)-stk;
        int R = upper_bound(stk+1,stk+tp+1,i-p+1)-1-stk;
        for(int j=L;j<=R;++j){
            //s[++num] = {{stk[j]+1,stk[j+1]},a[i]-a[stk[j]]};
            int l = stk[j] + 1,r = i;
            s[l].push_back(a[i]-a[stk[j]]);
            t[r+1].push_back(a[i]-a[stk[j]]);
        }
        if(q-p<=25){
             for(int j=max(1ll,i-q+1);j<=i-p+1;++j){
                int l = j,r = i;
                s[l].push_back(a[i]-a[j-1]);
                t[r+1].push_back(a[i]-a[j-1]);
            }
        }
        while(tp && a[stk[tp]]>a[i]) tp--;
        stk[++tp] = i;
    }
    multiset<int>st;
    ull ans = 0;
    for(int i=1;i<=n;++i){
        for(auto c:s[i]) st.insert(c);
        for(auto c:t[i]) st.erase(st.find(c));
        ull tmp = *st.rbegin();
        ans ^= tmp * i;
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        a[i] += a[i-1];
    }
    cin>>m;
    while(m--) solve();
    return 0;
}
