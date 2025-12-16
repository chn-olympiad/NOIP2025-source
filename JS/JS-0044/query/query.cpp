#include<bits/stdc++.h>
using namespace std;
#define int long long
const int P=2^64;
int a[50005];
int l[1050],r[1050];
int pre[50005];
int mx[50005];
int n,q;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        scanf("%lld",a[i]);
        pre[i]=pre[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        scanf("%lld %lld",&l[i],&r[i]);
        for(int j=0;j<50005;j++) mx[i]=-1e9;
        for(int j=1;j<=n;j++){
            int k=j+l[i]-1;
            while(k-j+1<=r[i]&&k<=n){
                int cnt=pre[k]-pre[j-1];
                for(int t=j;t<=k;t++){
                    mx[t]=max(mx[t]%P,cnt%P);
                }
            }
        }
        int ans=0;
        for(int j=1;j<=n;j++){
            int tmp=(j*mx[j])%P;
            ans=(ans|tmp);
        }
        printf("%lld\n",ans);
    }
    return 0;
}
