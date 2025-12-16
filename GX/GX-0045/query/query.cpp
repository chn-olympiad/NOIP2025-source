#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 3e3+10;
const ll mod = pow(2,64);

ll n,q;
ll a[N];
ll pre[N];
ll k[N];
bool judge[N][N];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

    cin >> n;

    for(int i=1;i<=n;i++){
        cin >> a[i];
        pre[i] = pre[i-1]+a[i];
    }

    cin >> q;

    while(q--){
        ll l,r;
        cin >> l >> r;

        memset(judge,0,sizeof(0));
        for(int i=1;i<=n;i++){
            for(int j=i+1;j<=n;j++){
                if(l<=j-i+1<=r){
                    judge[i][j]=1;
                }
            }
        }

        for(int v=1;v<=n;v++){
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    bool flag=0;
                    for(int k=i;k<=j;k++){
                        if(a[k]==v) flag=1;
                    }
                    if(flag&&judge[i][j]){
                        k[v] = pre[j]-pre[i-1];
                    }
                }
            }
        }

        ll ans=(1*k[1])%mod;
        for(int i=2;i<=n;i++){
            ans ^= ((i*k[i])%mod);
        }
        cout << ans<<endl;

    }

}
