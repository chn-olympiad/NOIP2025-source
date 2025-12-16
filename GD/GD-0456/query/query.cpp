#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;
typedef unsigned long long ll;
int n;
long long a[N], pre[N];

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin >>n;
    int t;
    for(int i = 1; i <= n; i ++){
        cin >>a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    cin >>t;
    int l, r;
    while(t --){
        cin>>l>>r;
        ll ans = 0;
        for(long long j = 1; j <= n; j ++){
            long long maxn = LONG_LONG_MIN;
            //cout<<j<<": \n";
            for(int i = l; i <= r; i ++){
                for(int k = max(1ll, j - i + 1); k <= j && k + i - 1 <= n; k ++){
                    //cout<<k<<" "<<k + i - 1<<"\n";
                    maxn = max(maxn, pre[k + i - 1] - pre[k - 1]);
                    //cout<<pre[k + i - 1] - pre[k - 1]<<"\n";
                }
            }
            ans ^= (ll)(j * maxn);
            //cout<<maxn<<"d\n";
        }
        cout<<ans<<"\n";
    }

    return 0;
}
