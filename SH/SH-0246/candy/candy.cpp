#include<bits/stdc++.h>
using namespace std;
const long long INF=10000000001;
long long n,m,maxn=0,x[100005],y[100005],z[100005];
bool checka=1,checkb=1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) checka=0;
		if(x[i]<y[i]) checkb=0;
		z[i]=x[i]+y[i];
	}
	long long cx=INF,cy=INF,cz=INF;
	bool xiused=0;
	for(int i=1;i<=n;i++)
	{
		if(cz>z[i]) cz=z[i],cx=x[i],cy=y[i];
	}
	sort(x+1,x+n+1);
	int i=1;
	while(x[i]+x[i+1]<=cz&&i+1<=n)
	{
		if((x[i]==cx&&x[i+1]!=cx)||(x[i+1]==cx&&x[i+2]!=cx)) xiused=1; 
		m-=(x[i]+x[i+1]),maxn+=2;
		i+=2;
	}
	long long temp=m/cz;
	m-=cz*temp,maxn+=temp*2;
	if(xiused==1&&x[i]<cx) m+=cx-x[i],xiused=0,i++;
	else if(xiused==0&&x[i]<cy) m+=cy-x[i],xiused=1,i++;
	if(m>=min(xiused==0?cy:cx,x[i])&&cy*cx*x[i]>0) maxn++;
	cout<<maxn;
	return 0;
}
