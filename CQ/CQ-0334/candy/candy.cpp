#include <bits/stdc++.h>
using namespace std;
long long n,m,minn,sum,x[100005],y[100005],ans;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m,minn=m+1;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i],minn=min(minn,x[i]+y[i]);
    sort(x+1,x+n+1),ans=max(ans,m/minn*2);
    for(int i=1;i<=n;i++) m-=x[i],sum++,ans=max(ans,m/minn*2+sum);
    cout<<ans;
	return 0;
}

