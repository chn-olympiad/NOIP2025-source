# include<bits/stdc++.h>
# define int long long
using namespace std;
int x[1000001],minn=1ll<<60,n,m,ipt,ans=0,sum;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)cin>>x[i]>>ipt,minn=min(minn,x[i]+ipt);
	sort(x+1,x+n+1);
	for(int i = 0;i<=n;i++){
		sum+=x[i];
		if(sum<=m)ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
}
