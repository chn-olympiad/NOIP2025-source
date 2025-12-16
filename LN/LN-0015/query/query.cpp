#include<iostream>
#include<cstdio>
using namespace std;
int n,q;
long long a[50505],ans[50505];
void print(unsigned long long x){
    if(!x) return;
    print(x/10);
    putchar(x%10+48);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i = 1;i<=n;i++) scanf("%lld",&a[i]);
    for(int i = 1;i<=n;i++) a[i] += a[i-1];
    scanf("%d",&q);
    while(q--){
        int L,R;scanf("%d%d",&L,&R);
        for(int i = 1;i<=n;i++) ans[i] = -1e18;
        for(int l = 1;l<=n;l++){
            for(int r = l+L-1;r<=n&&r<=l+R-1;r++){
                long long sum = a[r]-a[l-1];
                for(int i = l;i<=r;i++) ans[i] = max(ans[i],sum);
            }
        }unsigned long long res = 0;
        for(int i = 1;i<=n;i++) res ^= (unsigned long long)(1ll*i*ans[i]);
        print(res);
        if(res==0)putchar('0');
        putchar('\n');
    }
    return 0;
}
