#include<bits/stdc++.h>
using namespace std;
#define ll long long
//2^64 is maybe over longlong?what can I use
const int N=5e4+5;
ll n,q,a[N],sum[N],res,ans[N];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int L,R;
        cin>>L>>R;
        res=0;
        for(int i=1;i<=n;i++){
            ans[i]=LONG_LONG_MIN;
        }
        for(int len=L;len<=R;len++){
            for(int i=1;i<=n;i++){
                ll maxx=LONG_LONG_MIN;
                for(int l=i-len+1;l<=i;l++){
                    int r=l+len-1;
                    maxx=max(maxx,sum[r]-sum[l-1]);
                }
                ans[i]=max(ans[i],maxx);
            }
        }
        for(int i=1;i<=n;i++){
            //cout<<ans[i]<<" ";
            res=(res^(ans[i]*i));
        }
        cout<<res<<endl;
    }
    return 0;
}
