#include<iostream>
#include<algorithm>
using namespace std;
const long long Mo=998244353;
const int N=5007;
int c,t;
long long f[N][N];
int n,m;
struct aaa{
	int a,w,id;
}s[N],ss[N];
bool cmp(aaa x,aaa y)
{
	if(x.a*y.w!=y.a*x.w){return x.a*y.w>y.a*x.w;}
	if(x.a!=y.a){return x.a>y.a;}
	if(x.id!=y.id){return x.id<y.id;}
}
long long ans;
int check()
{
	long long cnt=0,mm=m;
	for(int i=1;i<=n;i++)
	{
		ss[i].a=s[i].a,ss[i].id=s[i].id,ss[i].w=s[i].w;
	}
	sort(ss+1,ss+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		
		if(mm>=ss[i].w)cnt+=ss[i].a,mm-=ss[i].w;
		if(mm==0)break;
	}
	for(int j=1;j<=n;j++)
	{
		f[0][j]=0;
	}
    for(int i=1;i<=m;i++)
    {
    	f[i][0]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=1;j--)
		{
			f[i][j]=f[i-1][j];
			if(j-ss[i].w>=0)f[i][j]=max(f[i][j],f[i-1][j-ss[i].w]+ss[i].a);
		}
	}
	if(cnt>=f[n][m])return 1;
	else return 0;
}

void DFS(int sum)
{
	if(sum>n)
	{
		ans=(ans+check())%Mo;
		return;
	}
	s[sum].w=1;
	DFS(sum+1);
	s[sum].w=2;
	DFS(sum+1);
	return;
}
void slove()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].a;
		s[i].id=i;
	}
	ans=0;
	DFS(1);
	cout<<ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		slove();
	}
}
