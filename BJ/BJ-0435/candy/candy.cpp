#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e6+5;
int n;
ll m;
pair<int,int> a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i].first>>a[i].second;
    sort(a+1,a+n+1);
    int k=1;
    for(int i=2;i<=n;i++){
        if(a[k].first+a[k].second>a[i].first+a[i].second) k=i;
    }
    int sm=a[k].first+a[k].second;
    ll ans=m/sm*2;
    for(int i=1;i<=n;i++){
        m-=a[i].first;
        ans=max(ans,m/sm*2+i);
    }
    cout<<ans<<endl;
    return 0;
}