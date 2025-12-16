#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
const int N=1e5+5;
ll a[3][N],b[N];
ll mn=1e9;
bool cmp(ll a,ll b){
    return a<b;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[1][i]>>a[2][i];
        b[i]=a[1][i]+a[2][i];
        mn=min(mn,b[i]);
    }
    sort(a[1]+1,a[1]+n+1,cmp);
    ll ans=(m/mn)*2;
    ll pre=0;
    for(int i=1;i<=n;i++){
        pre+=a[1][i];
        if(pre>m) break;
        ans=max(ans,i+((m-pre)/mn)*2);
    }
    cout<<ans;
    return 0;
}