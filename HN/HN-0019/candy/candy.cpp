#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 1e5+114;
int x[maxn],y[maxn];
int a[maxn],b[maxn];
int n,m;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        a[i]=x[i];
        b[i]=x[i]+y[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int ans=0;
    int cst=0;
    for(int i=0;i<=n;i++){
        if(m-cst>=0){
            ans=max(ans,i+(m-cst)/b[1]*2);
        }
        if(i<n) cst+=a[i+1];
    }
    cout<<ans<<"\n";
    return 0;
}