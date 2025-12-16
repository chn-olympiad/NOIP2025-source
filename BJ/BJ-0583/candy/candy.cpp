#include<bits/stdc++.h>
using namespace std;
long long a[100005],b[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","r",stdin);
    long long n,m;
    cin>>n>>m;
    long long minn=1e18;
    for(int i=1; i<=n; i++){
        cin>>a[i]>>b[i];
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    long long sum=0,ans=0;
    for(int i=0; i<=n; i++){
        long long tmp=(m-sum)/minn*2+i;
        sum+=a[i+1];
        ans=max(ans,tmp);
    }
    cout<<ans;
    return 0;
}