#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,L,R,q;
int a[30010];
int b[30010];
int ans[30010];
unsigned long long work(){
    for(int i=1;i<=n;i++) ans[i]=-1e10;
    for(int i=1;i<=n;i++){
        int maxs=-1e10,p=i;
        for(int j=i+L-1;j<=min(i+R-1,n);j++){
            maxs=max(maxs,b[j]);
            for(int k=i;k<=j;k++){
                ans[k]=max(ans[k],b[j]-b[i-1]);
            }
        }
    }unsigned long long res=ans[1];
     //cout<<ans[1]<<" ";
    for(int i=2;i<=n;i++){
        res^=(i*ans[i]);
       // cout<<ans[i]<<" ";
    }//cout<<"\n";
    return res;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;b[0]=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
        cout<<work()<<"\n";
    }
    return 0;
}