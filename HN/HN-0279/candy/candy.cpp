#include <bits/stdc++.h>
using namespace std;

const int N=100005;

int n,m;
int v=0;
int maxn=-1;
int now[N]={0};
int candy[N][3];

void exchange(int x,int w[])
{
	if(w[x]==0)
	{
		w[x]=1;
	}
	else if(w[x]==1)
	{
		w[x]=0;
	}
}

bool f(int ans,int w[])
{
	for(int i=0;i<n;i++)
	{
		if(ans+candy[i][w[i]]<=m)
		{
			return false;
		}
	}
	return true;
}

void dfs(int ans,int w[],int x,int num)
{
	if(f(ans,w)==true)
	{
		if(num>maxn)
		{
			maxn=num;
		}
	}
	else
	{
		exchange(x,w);
		for(int i=0;i<n;i++)
		{
			dfs(ans+candy[i][w[i]],w,i,num+1);
			exchange(x,w);
		}
	}
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>candy[i][0]>>candy[i][1];
		candy[i][2]=(candy[i][0]+candy[i][1])/2;
	}
	dfs(0,now,0,0);
	cout<<maxn-1<<endl;
	return 0;
}

/*
#include <bits/stdc++.h>
using namespace std;

const int N=100005;

int n,m;
int maxn=-1;
int v[N][3];

int search(int w[])
{
	int mm=1e18+5;
	for(int i=0;i<n;i++)
	{
		if(w[i]<mm)
		{
			mm=w[i];
		}
		if(w[i]<mm)
		{
			mm=w[i];
		}
	}
	return mm;
}

void dfs(int ans,int now,int v[])
{
	if()
	{

	}
	else
	{
		if(ans+now<=m)
		{
			dfs(ans+now,search(v),v);
		}
		else
		{

		}
	}
}

int main()
{
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>v[i][0]>>v[i][1];
	}
	search(v);
	dfs(ans);
	return 0;
}*/