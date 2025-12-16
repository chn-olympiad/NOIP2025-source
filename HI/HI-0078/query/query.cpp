#include <iostream>
using namespace std;
const int N=5e+4+5;
int n,q,a[N];
long long int s[N];
unsigned long long int ans;
int main(void){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    long long int maxk[N];
    while(q--){
        int l,r;
        cin>>l>>r;
        ans=0;
        for(int i=1;i<=n;i++)maxk[i]=-1e+18;
        for(int k=1;k<=n;k++){
            for(int i=max(k-r+1,1);i<=k;i++){
                for(int j=max(i+l-1,k);j<=min(i+r-1,n);j++){
                    // cout<<i<<' '<<j<<endl;
                    maxk[k]=max(maxk[k],s[j]-s[i-1]);
                }
            }
        }
        for(int i=1;i<=n;i++){
            // cout<<maxk[i]<<' ';
            ans^=maxk[i]*i;
        }
        cout<<ans<<endl;
    }
    return 0;
}