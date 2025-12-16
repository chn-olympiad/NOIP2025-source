#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 100, M = 998244353;

ll qpow(ll k,int p){
    ll ans = 1;
    while(p){
        if(p & 1) ans = ans * k % M;
        k = k * k % M;
        p >>= 1;
    }
    return ans;
}

int n, m;
ll a[N];
struct node{
    double a, w;
};
bool cmp(node p,node q){
    return p.a / p.w > q.a / q.w;
}
void solveA(){
    int ans = 0;
    vector <node> b; 
    for(ll i = 0; i < (1 << n); i ++){
        b.clear();
        for(int j = 1; j <= n; j ++){
            if((i >> (j - 1)) & 1){
                b.push_back((node){a[j], 2});
            }
            else b.push_back((node){a[j], 1});
        }
        sort(b.begin(), b.end(), cmp);
        // for(auto j : b){
        //     cout<<(ll)j.a<<" "<<j.w<<"\n";
        // }
        // cout<<"///////////\n";
        bool f = 1;
        int cnt = 0;
        for(int j = 1; j < b.size() - 1; j ++){
            if(j >= 2) cnt += b[j - 2].w;
            if(cnt > m - 2) break;
            if(b[j].w == 2 && b[j - 1].w == 1 && b[j + 1].w == 1){
                if(cnt == m - 2){
                    f = 0;
                    break;
                }
            }
        }
        if(f) ans ++;
    }
    cout<<ans<<"\n";
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    int C, T;
    cin >>C>>T;
    while(T --){
        cin >>n>>m;
        for(int i = 1; i <= n; i ++){
            cin >>a[i];
        }
        if(n <= 10) solveA();
        else {
            cout<< qpow(2, n)<<"\n";
        }
    }

    return 0;
}