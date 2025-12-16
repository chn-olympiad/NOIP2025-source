#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
const int N=5010;
int C,T,n,m;
int a[N];ll ans=1;
bool cmp(int x,int y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);

    while (T--){
        scanf("%d%d",&n,&m);
        for (int i=1;i<=n;i++)scanf("%d",&a[i]);
        sort(a+1,a+n+1,cmp);
        for (int i=1;i<=n;i++)ans=ans*2%mod;
        printf("%lld\n",ans);
    }
    return 0;
}
