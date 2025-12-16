#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,P=pow(2,64);
int n,a[N],s[N],k[N],q,L,R,ans;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while (q--){
        cin>>L>>R;
        if (L==R){
            memset(k,0,sizeof(k));
            ans=0;
            for (int i=1;i<=n;i++){
                for (int j=max(1ll,i-L+1);j<=n-L+1;j++){
                    k[i]=max((s[j+L-1]-s[j-1]),k[i]);
                }
                if (k[i]<0) k[i]+=P;
                k[i]%=P;
                ans=ans ^ (k[i]*i);
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}