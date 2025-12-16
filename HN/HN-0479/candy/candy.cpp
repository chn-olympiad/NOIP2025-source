#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y,minn=3e9,sum=0,ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y;
        minn=min(minn,x[i]+y);
    }
    sort(x+1,x+1+n);
    for(int i=0;i<=n&&sum<=m;i++){
        sum+=x[i];
        ans=max(ans,i+(m-sum)/minn*2);
    }
    cout<<ans;
    return 0;
}
