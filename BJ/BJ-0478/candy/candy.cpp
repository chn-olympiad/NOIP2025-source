#include<iostream>
#include<algorithm>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;ll a[N],b[N],mn=1e18,ans=0,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        mn=min(mn,a[i]+b[i]);
    }
    // cout<<mn<<endl;
    sort(a+1,a+n+1);
    ans=(m/mn)*2;
    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
        // cout<<i<<" "<<i+(m-a[i])/mn<<endl;
        ans=max(ans,i+((m-a[i])/mn)*2);
    }
    cout<<ans<<endl;
    return 0;
}