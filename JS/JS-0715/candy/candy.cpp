#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a[N],b[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int mini=LLONG_MAX;
    signed minw=0;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        if(a[i]+b[i]<mini){
            mini=a[i]+b[i];
            minw=i;
        }
    }
    int ans=0;
    for(int i=1;i<=n;i++){
        if(i==minw) continue;
        if(a[i]<=a[minw]&&a[i]<=b[minw]){
            m-=a[i];
            a[i]=b[i];
            ans++;
        }
    }
    ans+=(m/mini)*2;
    m%=mini;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(m<a[i]) break;
        m-=a[i];
        ans++;
    }
    cout<<ans;
}
