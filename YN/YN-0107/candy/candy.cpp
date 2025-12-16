#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100020,Inf=1e18+100;
int x[N],y[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int n,m,tot=Inf,dy=Inf,dx;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(tot>x[i]+y[i]||(tot==x[i]+y[i]&&dy>y[i])) tot=x[i]+y[i],dy=y[i],dx=x[i];
    }
    int cnt=m/tot*2,ans=cnt,sum=tot*cnt/2;
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++){
        sum+=x[i];
        if(sum<=m) ans++;
        else if(sum-tot*cnt/2<=m){
            int l=0,r=cnt,mid;
            while(l<r-1){
                mid=(l+r)/2;
                if(sum-mid/2*tot-(mid%2)*dx<=m) r=mid;
                else l=mid;
            }
            ans=max(ans,cnt+i-l-1);
        }
    }
    cout<<ans;
    return 0;
}
//lsy make me this code get 100pts
//9:57 finish 100pts
