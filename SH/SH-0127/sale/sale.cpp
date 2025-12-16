#include <iostream>
#include <fstream>
#include <algorithm>
#define EIN fin
#define EOUT fout
using namespace std;
ifstream fin("sale.in");
ofstream fout("sale.out");
const long long clln=5e3+5,mo=998244353;
struct lll { long long x,t; }lt[clln];
long long ll[clln],lw[clln];
bool tf[clln];
bool cmp(lll a,lll b)
{
	if(a.x==b.x)
		return a.t>b.t;
	return a.x>b.x;
}
long long funcc2(long long n)
{
	long long an=1,x=2;
	while(n)
	{
		if(n%2) an=an*x%mo;
		n>>=1;
		x=x*x%mo;
	}
	return an;
}
long long funcc3(long long n)
{
	long long an=funcc2(n);
	for(long long a=n-1,b=1;a>b;a--)
	{
		while((a>b)&&(ll[a]+ll[b]<ll[n])) b++;
		an=(an+mo-(funcc2(b)-2))%mo;
	}
	return an;
}
long long funcc4(long long num,long long n,long long m)
{
	if(num>n)
	{
		for(long long e=1;e<=n;e++)
			lt[e].x=ll[e]*(1+tf[e]), lt[e].t=2-tf[e];
		sort(lt+1,lt+n+1,cmp);
		long long an=0,mm=m;
		for(long long e=1;e<=n;e++)
			if(mm>=lt[e].t)
				mm-=lt[e].t, an+=lt[e].x/(3-lt[e].t);
		for(long long f=0;f<=m;f++)
			lw[f]=0; //
		for(long long e=1;e<=n;e++)
			for(long long f=m;f>=2-tf[e];f--)
				lw[f]=max(lw[f-(2-tf[e])]+ll[e],lw[f]);
		if(an==lw[m])
			return 1;
		return 0;
	}
	long long an=0;
	tf[num]=0; //
	an+=funcc4(num+1,n,m);
	tf[num]=1;
	an+=funcc4(num+1,n,m);
	return an;
}
int main()
{
	ios::sync_with_stdio(0);
	long long i,t; EIN>>i>>t;
	while(t--)
	{
		long long n,m; EIN>>n>>m;
		for(long long a=1;a<=n;a++)
			EIN>>ll[a];
		sort(ll+1,ll+n+1);
		
		if(i<=6) EOUT<<funcc4(1,n,m)<<'\n'; //ok
		
		else if((i==7)||(i==8)||(i==9)||(i==14)||(i==15)) EOUT<<funcc3(n)<<'\n'; //
		
//		else if((i==10)||(i==11)||(i==12)||(i==19)||(i==20)) funcc1(n);
		
		else if((i==16)||(i==18)) EOUT<<funcc2(n)<<'\n'; //ok
		
		else if(i==17) EOUT<<funcc2(n)-((ll[1]<ll[2])&&(ll[1]*2>ll[2]))<<'\n'; //ok
		
		else EOUT<<funcc2(n)<<'\n';
	}
	fin.close();
	fout.close();
	return 0;
}
