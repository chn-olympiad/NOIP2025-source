#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=100100;
ll m,n,ans=0;
int a[N],low2=INT_MAX;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;
    int tx,ty;
    for(int i=1;i<=n;i++){
        cin>>tx>>ty;
        a[i]=tx;
        low2=min(low2,tx+ty);
    }
    sort(a+1,a+n+1);
    ll s=0;
    ans=m/low2*2;
    for(int i=1;i<=n;i++){
        s+=a[i];
        if(s>=m)break;
        ans=max(ans,i+(m-s)/low2*2);
    }
    cout<<ans;
    return 0;
}
