#include<bits/stdc++.h>
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define x first
#define y second
#define ep emplace_back
using namespace std;

int main()
{
	int t=1;
	while(t++)
	{
		system("./gen >1.in");
		system("./sale <1.in >1.out");
		system("./bf <1.in >1.ans");
		if(system("diff 1.out 1.ans -Z"))
		{
			cout<<"wa\n";
			return 0;
		}
	}
	return 0;
}
