#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5,MIN=-1e5-5;
int n,a,sum[N],q,l,r,ans;
int qz(int i,int l,int r){
    int maxx=MIN;
    for(int k=l;k<=r;k++){
        for(int j=max(i-k+1,(int)1);j<=i;j++){
            if(j+k-1>n) break;
            maxx=max(maxx,sum[j+k-1]-sum[j-1]);
        }
    }
    return maxx;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a;
        sum[i]=sum[i-1]+a;
    }
    cin>>q;
    while(q--){
        ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            //cout<<qz(i,l,r)<<endl;
            ans^=i*qz(i,l,r);
        }
        cout<<ans<<endl;
    }
    return 0;
}