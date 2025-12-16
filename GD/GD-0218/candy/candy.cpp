#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,xx;
long long m,x[N],y[N],mn=1e9+18,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n>>m;xx=((n/2)*2)+1;
	for(int i=1;i<=n;i++)
		cin>>x[i]>>y[i],y[i]+=x[i],mn=min(mn,y[i]);
	sort(x+1,x+1+n);
	for(int i=1;i+1<=n;i++)
		if(x[i]*2<mn&&m>=x[i]) m-=x[i],ans++;
		else {xx=i;break;}
	ans+=2*(m/mn);
	m%=mn;
	x[xx-1]=mn-x[xx-1],xx--;
	sort(x+xx,x+1+n);
	for(int i=xx;i<=n;i++)
		if(m>=x[i]) m-=x[i],ans++;
		else break;
	cout<<ans;
}
