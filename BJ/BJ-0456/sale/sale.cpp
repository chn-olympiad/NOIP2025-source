#include <bits/stdc++.h>
using namespace std;
#define int long long
#define M 998244353
int C[5010][5010],a[5010],pw[5010];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    for (int i=0; i<=5000; i++){
        C[i][0]=C[i][i]=1;
        for (int j=1; j<i; j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%M;
        }
    }
    pw[0]=1;
    for (int i=1; i<=5000; i++){
        pw[i]=pw[i-1]*2%M;
    }
    int c,t; cin>>c>>t;
    while (t--){
        int n,m,ans=0; cin>>n>>m;
        for (int i=1; i<=n; i++) cin>>a[i];
        sort(a+1,a+n+1); reverse(a+1,a+n+1);
        for (int i=1; i<=n; i++){
            int cnt1=i-1,cnt2=0,cnt3=0,cnt5=0;
            for (int j=i+1; j<=n; j++){
                if (a[j]*2>a[i]) cnt2++;
            }
            for (int j=cnt1+cnt2+1; j>=i+1; j--){
                if (a[j]>=a[i]) continue;
                while (cnt5<n&&a[cnt5+1]>=a[i]-a[j]) cnt5++;
                if (m-1>=cnt1+1&&m-1<=j+cnt1-1){
                    ans=(ans+C[j-2][m-cnt1-2]*pw[n-cnt5])%M;
                }
            }
        }
        cout<<(pw[n]+M-ans)%M<<"\n";
    }
}
