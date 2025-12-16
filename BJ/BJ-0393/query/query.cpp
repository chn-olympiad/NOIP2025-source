#include<bits/stdc++.h>
using namespace std;
#define int long long
int l[3005][3005],r[3005][3005],n,q,l_,r_,a[3005],s[3005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    a[0]=a[n+1]=-1e18;
    for(int i=1;i<=n;i++) cin>>a[i],r[i][1]=l[i][1]=i,s[i]=s[i-1]+a[i];
    for(int i=2;i<=n;i++)
        for(int j=1;j<=n;j++){
            r[j][i]=r[j][i-1],l[j][i]=l[j][i-1];
            if(a[l[j][i-1]-1]>a[r[j][i-1]+1]) l[j][i]--;
            else r[j][i]++;
        }
    cin>>q;
    while(q--){
        cin>>l_>>r_;
        unsigned long long ans=0;
        for(int i=1;i<=n;i++){
            int res=-1e18;
            for(int j=l_;j<=r_;j++) res=max(res,s[r[i][j]]-s[l[i][j]-1]);
            ans^=(unsigned long long)i*res;
        }
        cout<<ans<<endl;
    }
    return 0;
}
