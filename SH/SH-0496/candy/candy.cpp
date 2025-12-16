#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10; int x[N];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr);
    int n,mn=INT_MAX; long long m; cin>>n>>m;
    for(int i=1,y;i<=n;i++) cin>>x[i]>>y,mn=min(mn,x[i]+y);
    sort(x+1,x+n+1); long long ans=2*(m/mn); m%=mn;
    //for(int i=1;i<=10;i++) cout<<x[i]<<'\n';
    for(int i=1;i<=n;i++) {
        if(m>=x[i]) { m-=x[i],ans++; continue; }
        //cout<<m<<' '<<mn<<'\n';
        int j=i,cnt=0; long long sum=0; m+=mn;
        while(j<=n) {
            if(sum+x[j]>m) break;
            sum+=x[j++],cnt++;
        }
        //cout<<i<<' '<<j<<' '<<sum<<'\n';
        if(cnt<2) break;
        ans+=cnt-2,i=j-1,m-=sum;
    }
    cout<<ans;
    return 0;
}
