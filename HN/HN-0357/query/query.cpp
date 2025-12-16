#include<bits/stdc++.h>
#define int __int128
using namespace std;
long long a[50010];
int s[50010];
const int P=(__int128)(1<<64);
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    long long n,q;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>q;
    while(q--){
        long long x,y;
        cin>>x>>y;
        memset(s,0,sizeof(s));
        for(int j=x;j<=y;j++){
            for(int i=1;i<=n-j+1;i++){
                int sum=0;
                for(int k=i;k<=i+j-1;k++)sum+=a[k];
                for(int k=i;k<=i+j-1;k++)s[i]=max(s[i],sum);
            }
        }int ans=0;
        for(int i=1;i<=n;i++)ans^=(i*s[i]%P+P)%P;
        unsigned long long ans2=ans;
        cout<<ans2<<endl;
    }
    return 0;
}
