#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int a[N],x,n,m,mi=LONG_LONG_MAX,bf;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    bf=m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>x;
        mi=min(mi,a[i]+x);
    }
    sort(a+1,a+n+1);
    int ans=0,pre=1;
    for(int i=1;i<n;i++)
        if(a[i]+a[i+1]<mi&&a[i]+a[i+1]<=m){
            ans+=2;
            pre=i+2;
            m-=a[i]+a[i+1];
            i++;
        }
        else break;
    int cnt=m/mi;
    ans+=cnt*2;
    m-=cnt*mi;
    if(pre<=n&&a[pre]<=m)ans++;
    int ans2=0;
    pre=1;
    m=bf;
    for(int i=1;i<n;i++)
        if(a[i]+a[i+1]<mi&&a[i]+a[i+1]<=m){
            if(i+3>n||a[i+2]+a[i+3]>=mi||a[i]+a[i+1]+a[i+2]+a[i+3]>m)break;
            ans2+=2;
            pre=i+2;
            m-=a[i]+a[i+1];
            i++;
        }
        else break;
    cnt=m/mi;
    ans2+=cnt*2;
    m-=cnt*mi;
    if(pre<=n&&a[pre]<=m)ans2++;
    cout<<max(ans,ans2);
    return 0;
}