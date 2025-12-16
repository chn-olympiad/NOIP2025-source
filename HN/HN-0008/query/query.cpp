#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int kmaxn=3005,Mi=-2e9;
int n,a[kmaxn],Q,an[kmaxn];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>Q;
    while(Q--){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)an[i]=Mi;
        for(int i=1;i<=n;i++){
            for(int j=i,sum=0;j<=n;j++){
                sum+=a[j];
                if(j-i+1>=l&&j-i+1<=r){
                    for(int t=i;t<=j;t++)an[t]=max(an[t],sum);
                }
            }
        }
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            unsigned long long P=an[i];P*=i;
            ans=(ans^P);
        }
        cout<<ans<<"\n";
    }
    return 0;
}