#include <bits/stdc++.h>
using namespace std;
constexpr int mod = 998244353;
using ll = long long;
ll qpow(ll a,int b) {
    if(b==0) return 1;
    ll res = qpow(a,b/2);
    if(b%2==0) return res*res%mod;
    else return res*res%mod*a%mod;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    if(c==18) {
        while(t--) {
            int n,m;
            cin >> n >> m;
            vector<int> a(n);
            for_each(a.begin(),a.end(),[](int &i) {
                cin >> i;
            });
            cout << qpow(2,n) % mod << endl;
        }
        return 0;
    }
    if(((c >= 10 && c <= 12) || (c >= 19 && c<= 20))) {
        while(t--) {
            int n,m;
            cin >> n >> m;
            vector<int> a(n);
            for_each(a.begin(),a.end(),[](int &i) {
                cin >> i;
            });
            cout << ((m > n)? 0 : qpow(2,n-m) % mod) << endl;
        }
        return 0;
    }
    while(t--) {
        int n,m;
        cin >> n >> m;
        vector<int> a(n);
        for_each(a.begin(),a.end(),[](int &i) {
            cin >> i;
        });
        sort(a.rbegin(),a.rend());
        vector<int> pos2(m);
        for(int i=0; i<n; i++) cerr << a[i] << ' ';
        cerr << endl;
        for(int i=0; i<m; i++) pos2[i] = n - 1 - (upper_bound(a.rbegin(),a.rend(),a[i]/2 - 1) - a.rbegin());
        for(int i=0; i<m; i++) cerr <<fixed << setprecision(1)<< a[i]/2.0 << ','<< pos2[i] << ' ';
        cerr << endl;
        unordered_map<int,vector<int>> poscnt;
        for(int i=0; i<m; i++) poscnt[pos2[i]].push_back(i);

        int mincnt = 0;
        ll ncnt = 0;
        for(int i=0; i<=m; i++) {
            for(int j = 0; j <= mincnt; j++) {
                for(int k=0; k <= poscnt[i+j].size(); k++)
                    if(i+j+k == m)
                        ncnt = (ncnt + qpow(2,n - m)) % mod;
            }
            cerr << a[i] << ' ';
            for(auto j: poscnt[i])
                mincnt++,(cerr<< a[j]/2.0 << "<- ");
        }
        cerr << endl;
        cout << (qpow(2,n) - ncnt + mod) % mod << '\n';
    }
    return 0;
}
