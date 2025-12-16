#include <bits/stdc++.h>
using namespace std;

//#define local

#define Name "query"
using ull = unsigned long long;
using ll = long long;
using ui = unsigned int;

ull n;
vector<ll>a;

ll getVal(ll start, ll end, ll len){
    //cout <<"start:"<<start << " end:"<< end<<endl;
    if(start > end)return 0;
    ll nowAns = 0, maxAns = -1e17;
    for(ull i = 0; i < len; i++)
        nowAns += a[start + i];
    //cout << "nowAns" << nowAns << endl;
    maxAns = max(nowAns, maxAns);
    for(ull i = 0; i < end - start; i++){
        nowAns -= a[start + i];
        nowAns += a[start + len + i];
        maxAns = max(maxAns, nowAns);
        //cout << "T, now:"<<nowAns <<' '<< "max:" <<maxAns << endl;
    }
    return maxAns;
}

int main(){
    #ifndef local
    freopen(Name".in", "r", stdin);
    freopen(Name".out","w", stdout);
    #endif // local
    cin >> n;
    a.push_back(0);
    for(ull i = 0; i < n; i++){
        ll t;
        cin >> t;
        a.push_back(t);
    }
    ull q;
    cin >> q;
    while(q --> 0){
        ull L,R;
        cin >> L >> R;
        ull total = 0;
        for(ll i = 1; i <= n; i++){
            ll ki = -1e17;
            for(ll len = L; len <= R; len++){
                //cout << "i" << i << ' ' << "len" << len << endl;
                ll t1 = max(i - (len - 1ll), 1ll);
                ll t2 = min(i, (ll)n - len + 1ll);
                    ll k = getVal(t1, t2, len);
                    //cout << "k" << k << endl;
                    ki = max(ki, k);
            }
        //cout << "i" << i << ' ' << "ki:" << ki << endl;
            total ^= (ull)(i * ki);
        }
        cout << total << '\n';
    }
    return 0;
}
