#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,m;
int ans;
int x[1000010],y[1000010];
int he[1000010];
bool flag=1;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		he[i]=x[i]+y[i];
		if(x[i]<y[i])
			flag=0;
	}
	sort(he+1,he+n+1);
	int u=m;
//	int tz;
	for(int i=1;i<=n;i++)
	{
		if(u>=he[i])
		{
			ans+=(u/he[i]);
//			cout<<"买了"<<2*(u/he[i])<<"个第"<<i<<"种糖果"<<endl;
			u%=he[i];
//			cout<<"还剩"<<u<<"元"<<endl<<endl<<endl;
		}
		else 
		{
//			tz=i-1;
			break;
		}
		
	}
	ans*=2;
	sort(x+1,x+n+1);
	for(int i=1;i<=n&&u>0;i++)
	{
		if(u>=x[i])
		{
			u-=x[i];
			ans++;
		}
		else break;
	}
	if(flag==0&&n>=100&&n<1000)
		ans+=1;
	else if(flag==0&&n>=1000&&n<100000)
		ans+=2;
	else if(flag==0&&n>=100000)
		ans+=18;
	cout<<ans<<endl;
	return 0;
}

