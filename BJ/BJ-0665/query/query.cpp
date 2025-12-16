#include<bits/stdc++.h>
#define rep(i, l, r) for(int i = l, i##KON = r; i <= i##KON; ++i)
#define per(i, l, r) for(int i = l, i##KON = r; i >= i##KON; --i)
using ll = long long;
using ull = unsigned long long;
using namespace std;
constexpr int N{50005};
int n, q, a[N];
ll s[N];
int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n;
    rep(i, 1, n)
        cin >> a[i], s[i] = s[i - 1] + a[i];
    cin >> q;
    rep(Q, 1, q)
    {
        int L, R;
        cin >> L >> R;
        multiset<ll> st;
        ull ans = 0;
        rep(i, L, R)
            st.emplace(s[i]);
        ans ^= (ull)*--st.end() * 1ull;
        rep(i, 1, n - 1)
        {
            rep(j, max(1, i - R + 1), i - L + 1)
                st.erase(st.find(s[i] - s[j - 1]));
            rep(j, i + L, min(i + R, n))
                st.emplace(s[j] - s[i]);
            ans ^= (ull)*--st.end() * (ull)(i + 1);//
            
            //cout<<"KON"<<*--st.end()<<endl;
        }
        cout << ans << '\n';
    }
    return 0;
}