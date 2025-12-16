#include<bits/stdc++.h>
using namespace std;
struct FSI
{
	template<typename T>
	FSI& operator >> (T &res)
	{
		res=0; T f=1; char ch=getchar();
		while(!isdigit(ch)){if(ch=='-') f=-1; ch=getchar();}
		while(isdigit(ch)){res=res*10+ch-'0'; ch=getchar();}
		res*=f;
		return *this;
	}
}scan;
const int N=1e5+10;
struct candy
{
	int x,y;
}a[N];
int n,b[N],tot,ma;
long long m;
bool cmp(candy x,candy y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scan>>n>>m;
	int mi=INT_MAX;
	for(int i=1;i<=n;i++)
	{
		scan>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	long long sum=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(2*a[i].x<=mi&&m>=a[i].x)
		{
			ma=max(ma,a[i].x);
			m-=a[i].x;
			sum++;
			swap(a[i].x,a[i].y);
		}
	}
	sum+=1ll*m/mi*2; m%=mi;
	if(m+ma>=mi) sum++,m+=ma-mi;
	for(int i=1;i<=n;i++)
		if(m>=a[i].x) sum++,m-=a[i].x;
	cout<<sum<<'\n';
	return 0;
}
