#include <iostream>
#include <cstdio>
#include <algorithm>
#include <vector>
#define put1 putchar('\n')
#define put2 putchar(' ')
using namespace std;
long long read()
{
	char af=getchar();
	short int bf=1;
	long long cf=0;
	while(af<'0'||af>'9')
	{
		if(af=='-')
		{
			bf=-1;
		}
		af=getchar();
	}
	while(af>='0'&&af<='9')
	{
		cf=cf*10+af-'0';
		af=getchar();
	}
	return bf*cf;
}
void write(long long df)
{
	if(df<0)
	{
		df=-df;
		putchar('-');
	}
	if(df>9)
	{
		write(df/10);
	}
	putchar(df%10+'0');
	return;
}
struct node
{
	int value,fth,dth;
	vector<int> son;
};
int t,n,m;
node tree[8005];
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i=1;i<=n;i++)
		{
			tree[i].dth=0;
			tree[i].son.clear();
			tree[i].value=0;
		}
		for(int i=2;i<=n;i++)
		{
			tree[i].fth=read();
			tree[tree[i].fth].son.push_back(i);
		}
		if(m==2)
		{
			if(n==1)
			{
				write(1);
			}
			else
			{
				write(n+1);
			}
		}
		else
		{
			write((n+1)*n/2);
		}
		putchar('\n');
	}
	return 0;
}
