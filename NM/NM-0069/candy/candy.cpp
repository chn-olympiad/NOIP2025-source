#include<bits/stdc++.h>
using namespace std;
int n,m,sa,na,ans,x[100005],y[100005],sum[100005],miny;

int main() 
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int minn=INT_MAX;
	cin >> n >> m;
	for(int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
		sum[i]=x[i]+y[i];
		if(x[i]==y[i]) sa++;
		if(x[i]>y[i]) na++;
	}
	
	if(sa==n){
		sort(x+1,x+n+1);
		ans=m/x[1];
	}
	if(na==n){
		sort(x+1,x+n+1);
		sort(sum+1,sum+n+1);
		ans=m/sum[1]+m%sum[1]/x[1];
	}
	for(int i=1;i<=n;i++)
	{
		if(minn==sum[i]){
			miny=max(miny,y[i]);
		}
		else{
			minn=max(sum[i],minn);
			if(minn==sum[i]) miny=y[i];
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(x[i]>minn){
			ans++;
			m-=x[i];
		}
	}
	ans+=m/minn*2;
	cout << ans;
	return 0;
}
