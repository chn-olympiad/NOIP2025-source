#include <bits/stdc++.h>
using namespace std;
using ill = long long;
using ull = unsigned long long;
const ill N = 5e4+5;
int n,q;
ill a[N];
ill s[N];
ull ans;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
        scanf("%lld",a+i);
    for(int i=1;i<=n;i++)
        s[i] = s[i-1] + a[i];
    scanf("%d",&q);
    for(int Q=1;Q<=q;Q++){
        int L,R;
        ans = 0ull;
        scanf("%d%d",&L,&R);
        for(int i=1;i<=n;i++){
            ill res = 0xc0c0c0c0c0c0c0c0ll;
            for(int len=L;len<=R;len++){
                for(int j=i-len+1;j<=i;j++){
                    if(j < 1)
                        continue;
                    if(j+len-1 > n)
                        continue;
                    res = max(res,s[j+len-1] - s[j-1]);
                }
            }
            ans ^= ull(res*i);
        }
        printf("%llu\n",ans);
    }
    return 0;
}
