#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
const int N=1e5;
int a[N+5],tmp;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    tmp=INT_MAX;
    for(int i=1,bi;i<=n;++i){
        cin>>a[i]>>bi;
        tmp=min(tmp,a[i]+bi);
    }
    sort(a+1,a+n+1);
    long long pre=0;
    long long ans=m/tmp*2;
    for(int i=1;i<=n;++i){
        pre+=a[i];
        ans=max(ans,(m-pre)/tmp*2+i);
    }
    cout<<ans<<"\n";
    return 0;
}