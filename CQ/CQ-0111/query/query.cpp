#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN =50005, MAXL = 18;
const ll inf = 1e18;
int n;
int a[MAXN+ 5];
ll s[MAXN + 5];
// pair<ll, int> st[MAXL +1][MAXN + 5];
pair<ll, int> st2[MAXL +1][MAXN + 5];
int Lg[MAXN + 5];
// pair<ll, int> getmn(int l, int r) {
//     if (l > r) return {-inf, 0};
//     int k = Lg[r - l + 1];
//     return min(st[k][l], st[k][r - (1 << k) +1]);
// }
pair<ll, int> getmx(int l, int r) {
    if (l > r) return {inf, 0};
    int k = Lg[r - l + 1];
    return max(st2[k][l], st2[k][r - (1 << k) +1]);
}
vector<pair<ll, int> > vec[MAXN + 5];

// struct SET { // mx
//     priority_queue<ll> in;
//     priority_queue<ll> out;
//     void insert(ll x) {
//         in.push(x);
//     }  
//     void erase(ll x) {
//         out.push(x);
//     }
//     void clear() {
//         while (!in.empty()) in.pop();
//         while (!out.empty()) out.pop();
//     }
//     ll top(){
//         while (!out.empty() && in.top() == out.top()) in.pop(), out.pop();
//         return in.top();
//     }
// }ss;
unsigned long long ans[MAXN + 5];
signed main() {
    #ifndef LOCAL
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    #else
    freopen("./query/query2.in", "r", stdin);
    freopen("code.out", "w", stdout);
    double STTT = clock();
    #endif
    for (int i =2; i<= MAXN;++i)
        Lg[i] = Lg[i>>1]+1;
    scanf("%d", &n);
    for(int i =1 ;i <= n;++i) {
        scanf("%d", &a[i]);
        s[i] = s[i -1] +a[i];
        // st[0][i].first = s[i];
        // st[0][i].second = i;
        st2[0][i].first = s[i];
        st2[0][i].second = i;
    }
    // for(int j = 1; j <=18; ++j) {
    //     for (int i = 0; i + (1<<j)-1<= n; ++i){
    //         st[j][i] = min(st[j -1][i], st[j - 1][i + (1 <<j -1)]);
    //     }
    // }
    for(int j = 1; j <=18; ++j) {
        for (int i = 0; i + (1<<j)-1<= n; ++i){
            st2[j][i] = max(st2[j -1][i], st2[j - 1][i + (1 <<j -1)]);
        }
    }
    int q; cin>>q;
    while(q --) {
        // ss.clear();
        int L, R; scanf("%d%d", &L, &R);
        // for(int i = 1; i <= n; ++i) {
        //     vector<pair<ll, int> >().swap(vec[i]);
        // }
        // for (int r = 1; r <= n; ++r) {
        //     int LL = max(0,r - R);
        //     int RR = min(r -1, r - L);
        //     auto tmp = getmn(LL, RR);
        //     if (tmp.first == -inf) continue;
        //     vec[r + 1].push_back({s[r] - tmp.first, -1});
        //     vec[tmp.second + 1].push_back({s[r] - tmp.first, 1});
        //     // cout<<tmp.second+1<<' '<<r<<' '<<s[r] - tmp.first<<endl;
        // }
        // for (int l = 0; l < n; ++l) {
        //     int LL = max(l+1,l + L);
        //     int RR = min(n, l+R);
        //     auto tmp = getmx(LL, RR);
        //     if (tmp.first == inf) continue;
        //     vec[l + 1].push_back({tmp.first - s[l], 1});
        //     vec[tmp.second +1].push_back({tmp.first - s[l], -1});
        //     // cout<<l+1<<' '<<tmp.second<<' '<<tmp.first - s[l]<<endl;
        // }
        // for (int i = 1; i <= n; ++i) {
        //     for (auto j : vec[i]) {
        //         if (j.second == 1) ss.insert(j.first);
        //         else ss.erase(j.first);
        //     }
        //     // cout<<ss.top()<<' ';
        //     ans[i] = (unsigned long long)ss.top();
        // }
        for (int i=1; i<=n;++i) {
            ll aa = -inf;
            for (int l = max(0, i - R); l < i;++l) {
                int LL = max(i,l + L);
                int RR = min(n, l+R);
                auto tmp = getmx(LL, RR);
                if (tmp.first == inf) continue;
                // cerr<<i<<' '<<l<<' '<<LL<<' '<<RR<<endl;
                aa = max(aa, tmp.first - s[l]);
            }
            // cerr<<aa<<endl;
            ans[i] = (unsigned long long)aa;
        }
        // cout<<endl; 
        unsigned long long aa = 0;
        for (int i = 1; i <= n; ++i) {
            // cout<<ans[i]<<' ';
            aa^= ((unsigned long long)i * ans[i]);
        }
        // cout<<endl;
        printf("%llu\n", aa);
    }
    #ifdef LOCAL
    double EDDD = clock();
    cerr<<fixed<<setprecision(3)<<endl<<(EDDD - STTT) /CLOCKS_PER_SEC<<"ms"<<endl;
    #endif
    return 0;
}