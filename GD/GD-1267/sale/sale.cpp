//code by 201012280925LSY
#include<bits/stdc++.h>
using namespace std;
const long long N=5010,MOD=998244353,INF=1e18;
long long a[N],n,T,m,answer,c,tmp=0;
map<long long,long long>mp; 
bool flag;
struct candy
{
	double price;
	double w;
	long long no;
}b[N];
long long fast_pow(long long x,long long y)
{
	long long answer=1,k=x;
	while(y)
	{
		if(y&1)answer*=k,answer%=MOD;
		k=k*k,k%=MOD;
		y>>=1; 
	} 
	return answer;
}
bool cmp(candy a,candy b)
{
	if(a.price/a.w!=b.price/b.w)return a.price/a.w>b.price/b.w;
	else if(a.price!=b.price)return a.price>b.price;
	else return a.no<b.no;
}
long long stac[N],cnt,DP[N][N<<1];
long long calc()
{
	long long sum=-INF;
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			DP[i][j]=-INF;
		}
	}
	DP[0][m]=0;
//	cout<<"\n---------------\n";
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)DP[i][j]=max(DP[i][j],DP[i-1][j]);
		for(int j=0;j<=m-b[i].w;j++)
		{
			long long t=DP[i-1][int(j+b[i].w)]+b[i].price;
			DP[i][j]=max(DP[i][j],t);
			sum=max(sum,DP[i][j]);
//			cout<<DP[i][j]<<" ";
		}
//		cout<<"\n";
	}
//	cout<<"------------\n";
	return sum;
} 
void calculate()
{
	tmp=0;
	sort(b+1,b+n+1,cmp);
	long long lst=m;
	for(int i=1;i<=n;i++)
	{
		if(lst>=b[i].w)
		{
			lst-=b[i].w;
			tmp+=b[i].price;
		}
	}
	return ;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		flag=0;
		mp.clear();
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			if(a[i]!=a[1])flag=1;
		}
		if(!flag)
		{
			cout<<fast_pow(2,n)<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=n;j++)
			{
				b[j].price=a[j];
				b[j].no=j;
				if((1<<j-1)&i)b[j].w=2;
				else b[j].w=1;
//				cout<<b[j].w<<" ";
			}
//			cout<<":"<<calculate()<<":"<<(tmp==calc())<<"\n";
			calculate();
			answer+=(tmp==calc());
			answer%=MOD;
		}
		cout<<answer<<'\n';
		answer=0;
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
967806684 335678433 241951671 483903342 251607302
1 2 2 1 2
1 2 1 2 2
*/
