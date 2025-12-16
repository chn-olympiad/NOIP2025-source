#include <bits/stdc++.h>
using namespace std;

//#define local

#define Name "candy"
using ull = unsigned long long;
using ll = long long;
using ui = unsigned int;

ull n, m;
//set<pair<ull, ull>>First;
vector<pair<ull, ull>>a;
//vector<pair<ull, ull>>wish;
vector<ull>First, Second, padd, wish;

ull ans;
void ckmin(ull& a, ull b){
    a = min(a, b);
}
void ckmax(ull& a, ull b){
    a = max(a, b);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    #ifndef local
    freopen(Name".in", "r", stdin);
    freopen(Name".out","w", stdout);
    #endif // local
    cin >> n >> m;
    for(ull i = 0; i < n; i++){
        ull x, y;
        cin >> x >> y;
        a.emplace_back(x, y);
        First.emplace_back(x);
        Second.emplace_back(y);
    }
    sort(First.begin(), First.end());
    for(ull i = 0; i < n; i++){
        wish.emplace_back(a[i].first + a[i].second);
        //ckmin(Min, a[i].first);
    }
    padd.emplace_back(First[0]);
    for(ull i = 1; i < n; i++)
        padd.emplace_back(padd[i - 1] + First[i]);
    sort(wish.begin(), wish.end());
    //sort(a.begin(), a.end());
    for(ull i = 0; i < 1; i++){
        if(m % wish[i] == 0)
            ckmax(ans, m / wish[i] * 2);
        else{
            ull remain = m - m / wish[i] * wish[i];
            //cout << "wish" << m / wish[i] << endl;
            auto S = upper_bound(padd.begin(), padd.end(), remain) - padd.begin();
            //cout << "ans:"<< ans << ' ' << "S:" << S << endl;
            ckmax(ans, m / wish[i] * 2 + S);
        }
    }
    cout << ans;
    return 0;
}
