#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
long long x[N],y[N];
long long mn=1e18;
long long s=0;
long long ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=1;i<=n+1;i++){
        ans=max(ans,i-1+((m-s)/mn)*2);
        s+=x[i];
    }
    cout<<ans<<endl;



    return 0;
}
