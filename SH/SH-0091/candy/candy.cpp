#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
ll x[100010],y[100010],pk[100010],s[100010];
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        pk[i]=x[i]+y[i];
    }
    sort(x+1,x+n+1);
    sort(pk+1,pk+n+1);
    ll ans=0;
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+x[i];
    for(int i=0;i<=n;i++)
        ans=max(ans,(m-s[i])/pk[1]*2+i);
    cout<<ans<<endl;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}