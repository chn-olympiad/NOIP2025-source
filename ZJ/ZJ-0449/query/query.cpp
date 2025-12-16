#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100005
int n,q;
int a[N],s[N];
int ksm(int a,int b){
    if(!b) return 1;
    int t=ksm(a,b/2);
    int res=t*t;
    if(a&1) res=res*a;
    return res;
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    cin>>q;
    while(q--){
        int mod=ksm(2,64);
        int ans=0;
        int x,y; cin>>x>>y;
        for(int i=1;i<=n;i++){
            int res=-1e18;
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n&&((r-l+1)>=x)&&((r-l+1)<=y);r++){
                    res=max(res,s[r]-s[l-1]);
                }
            }
            ans=ans^(res*i);
        }
        cout<<ans<<'\n';
    }
    return 0;
}

// goodbye noip
//goodbye OI
