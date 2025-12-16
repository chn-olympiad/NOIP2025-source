#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e4+5;
int a[maxn];
int sum[maxn],maxx[maxn];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    if(n<=10000){
        while(q--){
            for(int i=1;i<=n;i++)maxx[i]=-1e18;
            int l,r;
            cin>>l>>r;
            for(int i=1;i<=n;i++){
                for(int j=i+l-1;j<=i+r-1;j++){
                    if(j<=n)maxx[i]=max(maxx[i],sum[j]-sum[i-1]);
                }
                for(int j=i-r+1;j<=i-l+1;j++){
                    if(j>=1)maxx[i]=max(maxx[i],sum[i]-sum[j-1]);
                }
            }
            unsigned long long ans=0;
            for(int i=1;i<=n;i++){
                if(maxx[i]!=-1e18)ans=ans^(maxx[i]*i);
            }
            cout<<ans<<"\n";
        }
    }
    else{
        while(q--){
            for(int i=1;i<=n;i++)maxx[i]=-1e18;
            int l,r;
            cin>>l>>r;
            for(int i=1;i<=n;i++){
                if(i-l+1>=1&&i+l-1<=n)maxx[i]=max(maxx[i],max(sum[i]-sum[i-l],sum[i+l-1]-sum[i-1]));
            }
            unsigned long long ans=maxx[1];
            for(int i=2;i<=n;i++){
                if(maxx[i]!=-1e18)ans=ans^(maxx[i]*i);
            }
            cout<<ans<<"\n";
        }
        return 0;
    }
}
