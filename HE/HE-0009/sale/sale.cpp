#include<bits/stdc++.h>
using namespace std;
const int N=5005,md=998244353,inv2=499122177;
int c[N][N],a[N],pw[N];
int inline inc(int x,int y)
{
	return x+y-(x+y>=md?md:0);
}
void inline add(int &x,int y)
{
	x+=y;
	if(x>=md) x-=md;
}
int inline inc1(int x,int y)
{
	return x-y+(x<y?md:0);
}
void inline del(int &x,int y)
{
	x-=y;
	if(x<0) x+=md;
}
int inline C(int n,int m)
{
	if(m<0||n<m) return 0;
	return c[n][m];
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int _,T;
	cin>>_>>T;
	c[0][0]=1,pw[0]=1;
	for(int i=1;i<=5000;i++)
	{
		pw[i]=1ll*pw[i-1]*2%md;
		c[i][0]=1;
		for(int j=1;j<=i;j++)
			c[i][j]=inc(c[i-1][j],c[i-1][j-1]);
	}
	while(T--)
	{
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n,greater<int>());
		a[++n]=0;
	//	for(int i=1;i<=n;i++) cout<<a[i]<<' ';
	//	cout<<endl;
		for(int i=1;i<n;i++)
		{
		//	cout<<a[i]<<' ';
			int p=i,p1=n;
			while(p<=n&&a[p]*2>a[i]) p++;
			//p)之前需要有一个1 
			for(int j=p;j<=n;j++)
			{
				
				while(p1&&a[p1]+a[j]<a[i]) p1--;
			//	if(i==3&&j==n) cout<<p<<' '<<p1<<endl;
				//(p1之后需要有一个1 
				if(p-p1-1>0)
				{	
					int cnt=max(0,n-j-1);
				//	int res=0;
//					for(int l=0;l<i;l++)
//					{
//						if(m-1-(i-1)-l>0) add(ans,1ll*c[i-1][l]*inc1(c[p-i-1][m-i-l],c[p1-i][m-i-l])%md*pw[cnt]%md);
//					}
					add(ans,1ll*C(p-2,m-i)*pw[cnt]%md);
					del(ans,1ll*C(p1-1,m-i)*pw[cnt]%md);
				//	if(res) cout<<i<<' '<<j<<' '<<res<<' '<<p<<' '<<p1<<' '<<cnt<<' '<<a[p]<<' '<<a[p]*2<<endl;
				}
			}
		}
		
		cout<<inc1(pw[n-1],ans)<<'\n';
	}
}
