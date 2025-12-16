#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,A,minn=LLONG_MAX,m,ans;
int a[N],b[N];
bool vis[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        // if(a[i]<=266)cout<<a[i]<<" "<<b[i]<<'\n';
        minn=min(minn,(long long)b[i]+a[i]);
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i+=2){
        if(a[i]+a[i+1]<=minn){
            ans+=2,m-=(a[i]+a[i+1]),vis[i]=vis[i+1]=1;
            // cout<<a[i]<<" "<<a[i+1]<<'\n';
        }
        else break;
    }
    // for(int i=1;i<=n;i++){
    //     if(vis[i])continue;
    //     int p=lower_bound(a+1,a+1+n,minn-a[i])-a-1;
    //     while(vis[p]&&p>0)p--;
    //     if(p==0||vis[p]||p==i)continue;
    //     vis[p]=1,vis[i]=1;
    //     cout<<a[i]<<a[p];
    //     ans+=2;
    //     m-=(a[i]+a[p]);
    // }
    ans+=(m/minn)*2;
    m=m%minn;
    for(int i=1;i<=n;i++){
        if(vis[i])continue;
        if(a[i]<=m)m-=a[i],ans++;
    }
    cout<<ans;
    return 0;
}