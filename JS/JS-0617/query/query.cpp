#include <bits/stdc++.h>
#define int  long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int a[N],sum[N],maxk[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin>>n;
    for (int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    while (q--){
        int L,R;
        memset(maxk,-0x7f,sizeof maxk);
        cin>>L>>R;
        for (int len=L;len<=R;len++){
            for (int l=1;l<=n;l++){
                int r=l+len-1;
                if (r>n) break;
                int s=sum[r]-sum[l-1];
                for (int i=l;i<=r;i++){
                    maxk[i]=max(maxk[i],s);
                }
            }
        }
        ull ans=maxk[1];
        for (int i=2;i<=n;i++){
            ans^=i*maxk[i];
        }
        cout<<ans<<endl;

    }
    return 0;
}
