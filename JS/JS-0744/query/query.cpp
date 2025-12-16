#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[50005],b[50005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int l,r;
        cin>>l>>r;
        int ans=0;
        for(int i=1;i<=n;i++){
            int s=max(1ll,i-r+1);
            int now=b[(s+r-1)]-b[s-1];
            for(int j=s,k=i;k<=s+r-1;k++){
                while((a[j]<=0&&k-j>=l)||k-j+1>r)j++;
                now=max(now,b[k]-b[j-1]);
            }
            ans^=((i*now));
        }
        cout<<ans<<endl;
    }
    return 0;
}
