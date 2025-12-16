#include <bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int n,m,a[N],C[N][N],pw2[N];
pair<int,int>b[N];

void solve(){
    scanf("%d%d", &n, &m);
    for (int i=1; i<=n; i++)scanf("%d", &a[i]);
    sort(a+1, a+n+1);
    for (int i=1; i<=n; i++)b[i]=make_pair(a[i]*2,i);
    int ans=0;
    if (m >= 2) {
        for (int i=1; i<=n; i++){
            int p=upper_bound(b+1, b+n+1, make_pair(a[i]+1,0))-b;
            if (m-2-(n-i)>=0 && m-2-(n-i) <= n) {
                int k=0;
                for (int j=i-1; j>=p; j--){
                    while (k+1<p && a[j]+a[k+1] < a[i]) k++;
                    if (a[j]+a[k]<a[i]) ans=(ans+1ll*pw2[k]*C[n-j-1][m-2-(n-i)]) % mod;
                }
            }
        }
    }
    printf("%d\n", (pw2[n] - ans + mod) % mod);
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    pw2[0]=1;
    for (int i=1; i<=5000; i++) pw2[i]=pw2[i-1]*2 % mod;
    C[0][0]=1;
    for (int i=1; i<=5000; i++) {
        C[i][0]=1;
        for (int j=1; j<=i; j++)  C[i][j]=(C[i-1][j]+C[i-1][j-1]) % mod;
    }
    int c, T;
    cin >> c >> T;
    while (T--)  solve();
    return 0;
}