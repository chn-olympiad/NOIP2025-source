#include<bits/stdc++.h>
#define ll long long
#define pb emplace_back
using namespace std;
int n;
ll m,a[100005],b[100005],c[100005],cnt,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=a[i]+b[i];
    }
    sort(a+1,a+n+1);
    sort(c+1,c+n+1);
    ans=m/c[1]*2;
    for(int i=1;i<=n;i++){
        cnt+=a[i];
        ans=max(ans,i+(m-cnt)/c[1]*2);
    }
    cout<<ans;
    return 0;
}
