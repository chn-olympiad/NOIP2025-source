#include <iostream>
#include <cstdio>
using namespace std;
typedef long long LL;
const unsigned long long mod = 2e64;
const int N = 5e4 + 10;
int n;
int a[N];
LL s[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i] = s[i - 1] + a[i];
    }
    int q;
    scanf("%d",&q);
    while(q -- ){
        int l,r;
        scanf("%d %d",&l,&r);
        unsigned long long ans = 0;
        for(int i=1;i<=n;i++){
            LL tot = -1e18;
            for(int len=l;len<=r;len++){
                for(int j=max(i-len+1,1);j<=i+len-1 && j+len-1<=i+len-1;j++){
                    int k = j + len - 1;
                    tot = max(tot,s[k] - s[j - 1]);
                }
            }
            unsigned long long t = 1ll * i * tot;
            ans = ans ^ t;
        }
        cout << ans << "\n";
    }
    return 0;
}
