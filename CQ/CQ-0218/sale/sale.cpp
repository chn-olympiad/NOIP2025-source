#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N = 1e5 + 10;
const int P = 998244353;
int c,d;
int n, m;
int a[5010];
int b[5010];
LL A(int x){
    LL v= 2;
    LL res = 1;
    while(x){
        if(x&1)res=res*v%P;
        v=v*v%P,x>>=1;
    }
    return res;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d", &c, &d);
    while(d--){
        bool f = true;
        memset(a,0,sizeof(a));
        scanf("%d%d", &n, &m);
        for(int i = 1;i <= n;i++){
            scanf("%d", &a[i]);
            if(a[i]!=a[i-1]&&i!=1)f=false;
        }
        LL ans = A(n);
        if(f){
            printf("lld\n", ans);
            continue;
        }
        sort(a + 1,a + n + 1);
        int h1 = 0,h2 = 0;
        for(int i = 1;i<=m;i++){
            h1+=a[i];
        }
        for(int i = n;i>=n-m/2;i--)h2+=a[i];
        int x1= a[n],x2=a[1];
        int x3= 1, x4 =m;
        while(h2>h1){
            if(x1< x2 * 2){
                ans--;
                h1+=a[++x4]-x2;
                x2=a[++x3];
            }else {
                h2+=a[n-x4/2]-x1;
                h1+=x1-x2;
                x1 = a[n-x3];
            }
            
        }
        printf("%lld",ans);
    }
    return 0;
}