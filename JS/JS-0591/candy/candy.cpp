#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios_base::sync_with_stdio(0);cin.tie(0);
    int n;ll m;
    cin>>n>>m;
    vector<int>vct(n+1);
    int mn=2000000005;
    for(int i=1;i<=n;i++){
        int a,b;
        cin>>a>>b;
        vct[i]=a;
        mn=min(mn,a+b);
    }
    sort(vct.begin(),vct.end());
    ll sm_pre=0;
    ll ans=0;
    for(int i=0;i<=n;i++){
        sm_pre+=vct[i];
        if(sm_pre>m)break;
        ans=max(ans,i+((m-sm_pre)/mn)*2);
        //cout<<i<<' '<<i+((m-sm_pre)/mn)*2<<'\n';
    }
    cout<<ans<<'\n';
    return 0;
}