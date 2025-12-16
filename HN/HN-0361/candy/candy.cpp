#include<bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 1e5 + 5;

int n;
ll m, ans;

struct node{
    int a, b, id;
}d[N], p[N];

bool cmp(const node &ad, const node &bd){
    return ad.a + ad.b < bd.a + bd.b;
}

bool cmp2(const node &ad, const node &bd){
    return ad.a < bd.a;
}

int main(){
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> d[i].a >> d[i].b, d[i].id = i, p[i] = d[i];
    sort(p + 1, p + n + 1, cmp2);
    sort(d + 1, d + n + 1, cmp);
    ll cnt = m / (d[1].a + d[1].b) * 2;
    ans += cnt, m %= (d[1].a + d[1].b);
    if(cnt){
        ll sum = ans, res = ans;
        bool f = 0;
        for(int i = 1; i <= n; i++){
            if(p[i].id == d[1].id) continue;
            for(int j = 1; j <= 2; j++){
                if(p[i].a > m){
                    if(!cnt) break;
                    if(f) m += d[1].a;
                    else m += d[1].b;
                    f ^= 1;
                    if(0 == f) cnt--;
                    sum--;
                }
            }
            if(p[i].a <= m){
                sum++, res = max(res, sum);
                m -= p[i].a;
            }else{
                break;
            }
        }
        ans = max(ans, res);
    }else{
        ll sum = 0;
        for(int i = 1; i <= n; i++){
            if(p[i].a <= m){
                sum++;
                m -= p[i].a;
            }else{
                break;
            }
        }
        ans = max(ans, sum);
    }
    cout << ans;
    return 0;
}
