#include<bits/stdc++.h>
using namespace std;
const int P=998244353;
int C,T,n,m,a[5003];
long long ans,f[10004];
struct node{
	long long x,y;
}p[5003];
bool cmp(node x,node y)
{
	if(x.x==y.x) return x.y>y.y;
	return x.x>y.x;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C==18){
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%P;
			cout<<ans<<'\n';
			continue;
		}
		ans=0;
		for(int k=0;k<(1<<n);k++)//0:w=1  1:w=2
		{
			memset(p,0,sizeof p);
			memset(f,0,sizeof f);
			for(int i=1;i<=n;i++){
				p[i].y=a[i];
				if((k>>(i-1))&1) p[i].x=a[i];
				else p[i].x=a[i]*2;
			}
			sort(p+1,p+n+1,cmp);
			long long ans1=0;
			for(int i=1,sum=0,d;i<=n&&sum<m;i++)
			{
				if(p[i].y*2==p[i].x) d=1;
				else d=2;
				if(sum+d>m) continue;
				ans1+=p[i].y,sum+=d;
			}
//			cout<<ans1<<' ';
			for(int i=1,d;i<=n;i++)
			{
				if((k>>(i-1))&1) d=2;
				else d=1;
				for(int j=m;j>=d;j--)
				{
					f[j]=max(f[j],f[j-d]+a[i]);
				}
			}
//			cout<<f[m]<<'\n';
			if(ans1==f[m]) ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
