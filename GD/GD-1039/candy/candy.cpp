#include<bits/stdc++.h>
using namespace std;
long long n,m,sum,ans;
long long x[100010],y[100010],minn=0x3f3f3f3f3f3f3f3f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i]; 
		minn=min(minn,x[i]+y[i]);
	} 
	sort(x+1,x+1+n);
	ans=m/minn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=x[i];
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
