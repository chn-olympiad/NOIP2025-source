//check long long
#include<bits/stdc++.h>
using namespace std;

long long x[114514];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    long long n,m;
    cin>>n>>m;
    long long minxy=114514ll*INT_MAX;
    for(int i=0;i<n;i++){
        long long y;
        cin>>x[i]>>y;
        minxy=min(minxy,x[i]+y);
    }
    sort(x,x+n);
    long long ljx=0,ans=0;
    for(int i=0;i<=n;i++){
        ans=max(ans,i+2ll*((m-ljx)/minxy));
        ljx+=x[i];
    }
    cout<<ans<<endl;
}