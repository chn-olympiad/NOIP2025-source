#include<bits/stdc++.h>
#define int long long
using namespace std;
int n;
int a[100005],s[100005];
int ans[100005];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    int q;cin>>q;
    while(q--){
        int ll,rr;cin>>ll>>rr;
        unsigned int ans=0;
        for(int i=1;i<=n;i++){
            int res=-1e18;
            for(int l=1;l<=i;l++){
                for(int r=max(i,l+ll-1);r<=n;r++){
                    if(r-l+1>rr)break;
                    res=max(res,(s[r]-s[l-1]));
                }
            }
            ans^=((unsigned int)res)*i;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
