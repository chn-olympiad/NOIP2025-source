#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,P=998244353;
int n,m,a[N];
int w[N],f[N<<1];
struct Node
{
	int id,x,y;
	bool operator<(const Node& oth)const
	{
		if(x*oth.y!=y*oth.x) return x*oth.y>y*oth.x;
		if(x!=oth.x) return x>oth.x;
		return id<oth.id;
	}
}b[N];
void cmx(int& x,int y){if(y>x)x=y;}
void brute()
{
	int kkk=(1<<n),ans=0;
	for(int cl=0;cl<kkk;cl++)
	{
		for(int i=0;i<n;i++)
			w[i+1]=((cl>>i)&1)+1;
		for(int i=0;i<=m;i++)
			f[i]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				cmx(f[j],f[j-w[i]]+a[i]);
		for(int i=1;i<=n;i++)
			b[i]=(Node){i,a[i],w[i]};
		sort(b+1,b+n+1);
		int mm=m,res=0;
		for(int i=1;i<=n;i++)
		{
			if(mm>=b[i].y)
			{
				res+=b[i].x;
				mm-=b[i].y;
			}
		}
		ans+=(f[m]==res);
		ans%=P;
	}
	cout<<ans<<'\n';
}
void Ca18()
{
	int res=1,a=2,e=n;
	while(e)
	{
		if(e&1) res=res*a%P;
		a=a*a%P;e>>=1;
	}
	cout<<res<<'\n';
}
void Ca17()
{
	//cout<<"Yes"<<endl;
	int res=1,b=2,e=n;
	while(e)
	{
		cout<<'#'<<e<<endl;
		if(e&1) res=res*b%P;
		b=b*b%P;e>>=1;
		//cout<<"##"<<e<<endl;
	}
	//cout<<"Yes3\n";
	int minp=1;
	for(int i=2;i<=n;i++)
		if(a[minp]>a[i])
			i=minp;
	//cout<<"Yes2\n";
	int fl=0;
	for(int i=1;i<=n;i++)
	{
		if(i==minp) continue;
		if(a[minp]*2<a[i]) continue;
		if(a[minp]*2>a[i]) {fl=1;break;}
		if(a[minp]<a[i]) continue;
		if(a[minp]>a[i]) {fl=1;break;}
		if(minp>i) continue;
		if(minp<i) {fl=1;break;}
	}
	cout<<(res-fl+P)%P<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	int Case,CaseNum;cin>>Case>>CaseNum;
	while(CaseNum--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(Case<=6) {brute();continue;}
		if(Case==18||Case==16) {Ca18();continue;}
		if(Case==17) {Ca17();continue;}
		brute();
	}
	return 0;
}
