#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAX = 1e5+5;
ll x[MAX], y[MAX];
pair<ll, int> sum[MAX];

bool flag[MAX];
ll buy[MAX];
int pos = 1;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin.tie(0)->sync_with_stdio(0);

    int n;
    ll m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> x[i] >> y[i];
        sum[i] = {x[i]+y[i], i};
    }

    sort(sum+1, sum+1+n);

    ll limit = sum[1].first;

    ll ans = 0; 
    for(int i = 1; sum[i].first == sum[1].first; i++){
        int p = sum[i].second;

        if(x[p] < y[p]){
            ans++;
            m -= x[p];

            swap(x[p], y[p]);
        }
    }

    for(int i = 1; i <= n; i++){
        if(x[i] < limit/2){
            ans++;
            m -= x[i];

            flag[i] = true;
        }
    }

    ans += (m/limit)*2;

    m %= limit;

    for(int i = 1; i <= n; i++){
        if(flag[i]) continue;

        buy[pos] = x[i];
        pos++;
    }
    

    sort(buy+1, buy+pos);

    for(int i = 1; i < pos && m-buy[i] >= 0; i++){
        ans++;
        m -= buy[i];
    }

    cout << ans << '\n';

    return 0;
}