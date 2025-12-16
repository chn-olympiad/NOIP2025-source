#include <bits/stdc++.h>
using namespace std;
long long n,a[100005],q,lj,rj,arr[100005],ans[100005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    long long p=long(pow(2,64));
    for(long long i=1;i<=n;i++){
        cin>>a[i];
        arr[i]=a[i]+arr[i-1];
    }
    cin>>q;
    while(q--){
        for(long long i=1;i<=n;i++) ans[i]=-LONG_LONG_MAX;
        cin>>lj>>rj;
        for(long long i=1;i<=n;i++){
            for(long long j=i-rj+1;j<=i-lj+1;j++){
                if(j>ans[0]) ans[i]=max(ans[i],arr[i]-arr[j-1]);
            }
            for(long long j=i+lj-1;j<=i+rj-1;j++){
                ans[i]=max(ans[i],-arr[i-1]+arr[j]);
            }
        }
        long long sum=ans[1];
        for(long long i=2;i<=n;i++){
            sum=(sum^ans[i])%p;
        }
        cout<<sum<<endl;
    }
    return 0;
}