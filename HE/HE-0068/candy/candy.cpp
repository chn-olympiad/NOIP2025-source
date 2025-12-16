#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
int n,a[N],b[N];
ll m,ans,sum,s[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        s[i]=a[i]+b[i];
    }
    sort(s+1,s+n+1);
    // ll k=m / s[1];
    // ans+=k*2;m-=k*s[1];
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        sum+=a[i];
        ans=max(ans,((m-sum) / s[1])*2+i);
        // if(m < a[i]) break;
        // m-=a[i],ans++;
    }
    // cout<<m<<'\n';
    cout<<ans<<'\n';
    return 0;
}