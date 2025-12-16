#include <iostream>
#include <fstream>
#define EIN fin
#define EOUT fout
using namespace std;
ifstream fin("query.in");
ofstream fout("query.out");
const long long clln=5e4+5;
long long ll[clln],lq[clln][2],la[clln];
bool tf[clln];
int main()
{
	ios::sync_with_stdio(0);
	long long n; EIN>>n;
	for(long long a=1;a<=n;a++)
	{
		EIN>>ll[a];
		la[a]=la[a-1]+ll[a];
	}
	long long q; EIN>>q;
	for(long long a=1;a<=q;a++)
	{
		EIN>>lq[a][0]>>lq[a][1];
		unsigned long long an=0;
		for(long long b=1;b<=n;b++)
		{
			long long x=-5e9;
			for(long long c=lq[a][0];c<=lq[a][1];c++)
				for(long long d=max(1ll,b-c+1);d<=min(n-c+1,b+c-1);d++)
					x=max(x,la[d+c-1]-la[d-1]);
			an^=x*b;
		}
		EOUT<<an<<'\n';
	}
	fin.close();
	fout.close();
	return 0;
}
