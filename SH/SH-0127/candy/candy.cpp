#include <iostream>
#include <fstream>
#include <algorithm>
#define EIN fin
#define EOUT fout
using namespace std;
ifstream fin("candy.in");
ofstream fout("candy.out");
const long long clln=1e5+5;
long long lx[clln];
int main()
{
	ios::sync_with_stdio(0);
	long long n,m; EIN>>n>>m;
	long long mi=2e9;
	for(long long a=1;a<=n;a++)
	{
		long long y;
		EIN>>lx[a]>>y;
		mi=min(mi,lx[a]+y);
	}
	sort(lx+1,lx+n+1);
	long long an=0;
	for(long long a=m/mi,b=m%mi,c=1;a>=0;a--,b+=mi)
	{
		while((lx[c]<=b)&&(c<=n)) //
			b-=lx[c], c++; //
		if(an>a*2+c-1)
			break;
		an=a*2+c-1;
	}
	EOUT<<an;
	fin.close();
	fout.close();
	return 0;
}
