#include<bits/stdc++.h>
using namespace std;
const int N=1e5+7;
int n;
using ll=long long;
ll a[N],b[N],m,s[N],ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        s[i]=a[i]+b[i];
    }
    sort(s+1,s+n+1,less<ll>());
    sort(a+1,a+n+1,less<ll>());
    ll sum=0;
    for(int i=0;i<=n;++i){
        if(i>0) sum=sum+a[i];
        ans=max(ans,2*((m-sum)/s[1])+i);
    }
    cout<<ans<<endl;
    return 0;
}