#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
long long a[100005];
long long x=9e18;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        long long b;
        cin>>a[i]>>b;
        x=min(x,a[i]+b);
    }
    sort(a+1,a+1+n);
    long long ans=(m/x)*2;
    for(int i=1;i<=n;i++){
        m-=a[i];
        ans=max(ans,(m/x)*2+i);
    }
    cout<<ans<<endl;
    return 0;
}
