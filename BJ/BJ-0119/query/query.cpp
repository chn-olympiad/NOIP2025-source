#include <bits/stdc++.h>
using namespace std;
const int N=5e4+5,K=1e3+50;
const long long inf=0x3f3f3f3f3f3f3f3f;
struct info{int l,r;unsigned long long ans;};
int n,q,maxi;
info qr[K];
long long a[N];
priority_queue<pair<long long,int>> pq[N];
inline void file(){freopen("query.in","r",stdin),freopen("query.out","w",stdout);}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> n;
    for(int i(1);i<=n;++i) cin >> a[i],a[i]+=a[i-1];
    cin >> q;
    for(int i(1);i<=q;++i) cin >> qr[i].l >> qr[i].r,maxi=max(maxi,qr[i].r);
    for(int i(1);i<=n;++i){
        for(int j(1);j<=maxi&&j<=n-i+1;++j) pq[j].push({a[i+j-1]-a[i-1],i});
        for(int j(1);j<=maxi;++j){
            while(pq[j].top().second+j<=i) pq[j].pop();
        }
        for(int j(1);j<=q;++j){
            long long res(-inf);
            for(int k(qr[j].l);k<=qr[j].r;++k) res=max(res,pq[k].top().first);
            qr[j].ans^=(i*res);
        }
    }
    for(int i(1);i<=q;++i) cout << qr[i].ans << '\n';
    return 0;
}