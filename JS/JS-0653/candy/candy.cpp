#include <bits/stdc++.h>
#define ll long long
#define str string
#define N 100003
using namespace std;

int a[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    ll m;
    scanf("%d%lld",&n,&m);
    int v=2e9+1;
    for(int i=1;i<=n;i++){
        int b;
        scanf("%d%d",&a[i],&b);
        v=min(v,a[i]+b);
    }
    sort(a+1,a+1+n);
    ll r=2*m/v,s=0;
    for(int i=1;i<=n;i++) r=max(r,i+2*(m-(s+=a[i]))/v);
    printf("%lld\n",r);
    return 0;
}
