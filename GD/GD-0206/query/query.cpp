#include <bits/stdc++.h>
using namespace std;
const int maxN = 10005,INF=1e9;
int n,a[maxN],s[maxN],temp[maxN],res[maxN][maxN],q[maxN],h,t;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    scanf("%d", &n);
    for (int i=1; i<=n; i++) {
        scanf("%d", &a[i]);
        s[i]=s[i-1]+a[i];
    }
    for (int k=1; k<=n; k++){
        for (int i=1; i<=n-k+1; i++) temp[i]=s[i+k-1]-s[i-1];
        h=t=0;
        for (int i=1; i<=n; i++){
            while (h<t && q[h]<i-k+1) h++;
            if (i<=n-k+1) {
                while (h<t && temp[q[t-1]]<=temp[i]) t--;
                q[t++] = i;
            }
            res[k][i] = temp[q[h]];
        }
    }
    int T;
    scanf("%d", &T);
    while (T--) {
        int L, R;
        scanf("%d%d", &L, &R);
        unsigned long long ans = 0;
        for (int i=1; i<=n; i++){
            int x=-INF;
            for (int j=L; j<=R; j++) x=max(x, res[j][i]);
            ans ^= 1ll*i*x;
        }
        printf("%llu\n", ans);
    }
    return 0;
}