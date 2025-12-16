// 1= meile.
#include<bits/stdc++.h>
#define int long long 
#define ull unsigned long long
#define pii pair<int,int>
#define pb push_back
#define dbg puts("----------------qaqqaqaqaqaq----------------")
using namespace std;
const int mod=998244353,inf=LLONG_MAX;
const int N=5e4+10,RN=5e4;
int n,q;
int a[N],sum[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        ull ans=0;  
        for(int i=1;i<=n;i++){
            int res=-inf;
            for(int j=1;j<=i;j++){
                for(int k=max(l,i-j+1);k<=r;k++){
                    int d=j+k-1;
                    if(i<=d){
                        res=max(res,sum[d]-sum[j-1]);
                    } 
                }
            }
            ull tmp=i*res;
            ans=ans^(tmp);
        }
        cout<<ans<<'\n';
    }
    return 0;
}