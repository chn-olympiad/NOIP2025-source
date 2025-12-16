#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e4 + 5;
int a[N],n,s[N],k[N],q,l,r;

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        s[i] = s[i - 1] + a[i];
    cin>>q;
    while(q --){
        cin>>l>>r;
        for(int m=1;m<=n;m++){
                k[m] = -1e9;
            for(int len=l;len<=r;len ++){
                for(int i=1;i<=n;i++){
                    int j = i + len - 1;
                    if(j > n) continue;
                    if(i > m || j < m) continue;
                    k[m] = max(k[m],s[j] - s[i - 1]);
                }
            }
        }
        int ans = k[1];
        for(int i=1;i<=n;i++)
            ans = ans ^ (k[i] * i);
        cout<<ans<<endl;
    }
    return 0;
}

