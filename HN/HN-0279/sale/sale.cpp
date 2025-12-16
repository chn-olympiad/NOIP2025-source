#include <bits/stdc++.h>
using namespace std;

const int N=50005;

struct Node{
	int a;
	int w;
	double b;
};

int c,t;
int n,m;
Node candy[N];

bool cmp(Node x,Node y)
{
	return x.b>y.b;
}

/*void dfs(int x,Node candy)
{
	if(x>n)
	{
		for(int i=0;i<n;i++)
		{
			candy[i].b=candy[i].a/candy[i].w;
		}
		sort(candy[],n,cmp());
	}
	else
	{
		for(int i=x;i<n;i++)
		{
			if(candy[i].w==0)
			{
				candy[i].w=1;
			}
			else if(candy[i].w==1)
			{
				candy[i].w=2;
			}
			dfs(i+1,candy[]);
		}
	}
}*/

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>candy[i].a;
		}
		//dfs(0,candy[]);
		cout<<n<<endl;
	}
	return 0;
}