#include <iostream>
#include <fstream>
#include <vector>
#define EIN fin
#define EOUT fout
using namespace std;
ifstream fin("tree.in");
ofstream fout("tree.out");
const long long clln=1e3+5;
vector <long long > lson[clln];
bool lt[clln][clln];
long long ll[clln],lf[clln];
long long funcc(long long x,long long n)
{
	long long an=0;
	for(long long e=0;e<n;e++) lt[x][e]=0;
	for(auto e : lson[x])
	{
		an+=funcc(e,n);
		for(long long f=0;f<n;f++)
			lt[x][f]|=lt[e][f];
	}
	lt[x][ll[x]]=1;
	long long g=0;
	while(lt[x][g]) g++;
	return an+g;
}
long long funcd(long long x,long long n)
{
	if(x>n)
		return funcc(1,n);
	long long an=0;
	for(long long e=0;e<ll[lf[x]];e++)
	{
		ll[x]=e;
		an=max(an,funcd(x+1,n));
	}
	return an;
}

int main()
{
	ios::sync_with_stdio(0);
	long long t; EIN>>t;
	while(t--)
	{
		long long n,m; EIN>>n>>m;
		for(long long a=1;a<=n;a++)
			while(lson[a].size())
				lson[a].pop_back();
		for(long long a=2;a<=n;a++)
		{
			EIN>>lf[a];
			lson[lf[a]].push_back(a);
		}
		ll[0]=n;
		EOUT<<funcd(1,n)<<'\n';
	}
	fin.close();
	fout.close();
	return 0;
}
