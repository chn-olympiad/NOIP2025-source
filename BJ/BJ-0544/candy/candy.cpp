#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll x[100010],y[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    ll Min=1e18;
    int Min_id;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(Min>=x[i]+y[i])Min=x[i]+y[i],Min_id=i;
    }
    x[n+1]=2e9;
    sort(x+1,x+n+1);
    // for(int i=1;i<=n;i++)cout<<x[i]<<" ";
    // cout<<"\n"<<Min<<" "<<y[Min_id]<<"\n";
    ll ans=0;
    int k;
    for(k=1;k<=n;k+=2){
        if(x[k]+x[k+1]<=Min&&m>=x[k]+x[k+1]){
            // cout<<m<<"\n";
            m-=x[k]+x[k+1],ans+=2;
        }
        else break;
    }
    // cout<<m<<" "<<k<<"\n";
    ans+=(m/Min)*2;
    m%=Min;
    // cout<<m<<" "<<x[k]<<"\n";
    if(m>=x[k])ans++,m-=x[k];
    else if(m+x[k-1]>=Min)ans++,m=m+x[k-1]-Min;
    cout<<ans<<"\n";
    return 0;
}
