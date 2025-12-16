#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;
ll a[N],b[N],cnt;
ll n,m,mn = 1e18,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
        mn = min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(int i = 0;i <= n;i++){
        cnt += a[i];
        ans = max(ans,(m-cnt)/mn*2+i);
    }
    cout << ans;
    return 0;
}
