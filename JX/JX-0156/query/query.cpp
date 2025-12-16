#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll Inf=((ll)1e18)+7;
ull a[50100];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin >> n;
    for (int i=1;i<=n;i++) cin >> a[i];
    for (int i=1;i<=n;i++) a[i]+=a[i-1];
    int q;
    cin >> q;
    while (q--){
        int L,R;
        cin >> L >> R;
        ull ans=0;
        for (int i=1;i<=n;i++){
            ll res=-Inf;
            for (int len=L;len<=R;len++){
                for (int l=max(i-len+1,1);l<=min(n-len+1,i);l++){
                    int r=l+len-1;
                    ll sum=a[r]-a[l-1];
                    res=max(res,sum);
                }
            }
            ans^=(ull)1*res*i;
        }
        cout << ans << "\n";
    }
    return 0;
}
