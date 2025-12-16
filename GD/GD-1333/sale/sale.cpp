#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	int x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9')
	{
		x=x<<1+x<<3+ch^'0';
		ch=getchar();
	}
	return x;
}
int T,n,m,f[1000001],c,ans;
struct id{
	int w,id,v,vv;
}b[100001],a[100001];
bool cmp(id x,id y)
{
	if(x.v==y.v)
	{
		if(x.w==y.w) return x.id<y.id;
		return x.w>y.w;
	 } 
	 return x.v>y.v;
}
inline int ksm(int x,int y,int md)
{
	int res=1;
	while(y>0)
	{
		if(y&1) res=res*x%md;
		x=x*x%md;
		y>>=1;
	}
	return res;
}
inline void fun()
{
	ans=0;
	int pd=0;
	cin>>n>>m;
//	cout<<(m==(2*n-2))<<endl;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i].w,a[i].id=i;
		if((a[i].w!=a[i-1].w)&&(i!=1)) pd=1;
	}
	if((m==(2*n-1))||((m==(2*n-2))||(!pd)))
	{
//		cout<<"1145141919810\n";
//		cout<<"`11\n";
		cout<<ksm(2,n,998244353)<<endl;
		return ;
	}
	for(int i=0;i<(1<<n);i++)
	{
		int jj=0;
		for(int j=1;j<=n;j++)
		{
			if((i>>(j-1))&1) b[j].v=a[j].w/2,b[j].vv=2;
			else b[j].v=a[j].w,b[j].vv=1;
			b[j].id=a[j].id;
			b[j].w=a[j].w;
		}
//		for(int j=1;j<=n;j++) cout<<b[j].vv<<" ";
		sort(b+1,b+1+n,cmp);
		int tmp=m;
//		cout<<n<<endl;
//		cout<<endl;
		for(int j=1;j<=n;j++)
		{
			if(tmp-b[j].vv<0) continue;
			tmp-=b[j].vv;
			jj+=b[j].w;
		}
		for(int j=1;j<=m;j++)
		{
			f[j]=0;
		}
		for(int j=1;j<=n;j++)
		{
			for(int k=m;k>=b[j].vv;k--)
			{
				f[k]=max(f[k],f[k-b[j].vv]+b[j].w);
			}
		}
//		cout<<endl<<jj<<`" "<<f[m]<<endl;
		if(jj==f[m]) ans++;
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--) fun();
	return 0;
}

