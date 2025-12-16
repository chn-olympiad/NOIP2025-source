#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=3e3+10;
int s[N],n,q,a[N],anss[N];
unsigned int ans=0;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    cin>>q;
    while(q--){
        int l,r,op=LLONG_MIN;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            op=LLONG_MIN;
            for(int j=1;j<=i;j++)
                for(int k=max(i,j+l-1);k<j+r;k++)
                    op=max(op,s[k]-s[j-1]);
            ans^=(i*op);
        }
        cout<<ans<<'\n';
        ans=0;
    }
    return 0;
}