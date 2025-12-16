#include<bits/stdc++.h>
/*
#include<windows.h
*/
/*
#include<bits\stdc++.h>
*/
#define int long long
using namespace std;
int n,m,an,cha,chb;
const int N=100005;
struct candy
{
	int x,y;
}nn[N];
/* TODO (#1#): B havnt been done */
/* TODO (#2#): maybe greedy,not dp
               need time */
/* TODO (#-10000000#): mihuoxingweidashang
               freopen
               main
               bits */
bool us[N];
void dfs(int s1,int s2)
{
	if(s1>m)
	{
		return;
	}
	an=max(an,s2);
	for(int i=1;i<=n;i++)
	{
		if(!us[i])
		{
			if(m-s1>=nn[i].x)
			{
				us[i]=1;
				dfs(s1+nn[i].x,s2+1);
				us[i]=0;
			}
		}
		else
		{
			if(m-s1>=nn[i].y)
			{
				us[i]=0;
				dfs(s1+nn[i].y,s2+1);
				us[i]=1;
			}
		}
	}
}
bool cmpA(candy A,candy B)
{
	return A.x<B.x;
}
void solveA()
{
	sort(nn+1,nn+n+1,cmpA);
	an=(m*1/nn[1].x);
 } 
bool cmpB(candy A,candy B)
{
	return ((A.x-A.y)==(B.x-B.y)?A.x<B.x:(A.x-A.y)<(B.x-B.y));
}
void solveB()
{
	sort(nn+1,nn+n+1,cmpB);
	int ne=0;
	for(int i=1;i<=n;i++)
	{
		ne+=(nn[i].x+nn[i].y);
		an+=2;
		if(ne>m)
		{
			break;
		}
	}
	if(ne>m)
	{
		return;
	}
	an*=(m*1/ne);
	ne*=(m*1/ne);
	for(int i=1;i<=n;i++)
	{
		ne+=(nn[i].x+nn[i].y);
		an+=2;
		if(ne>m)
		{
			break;
		}
	}
}
signed main()
/*
int mian()
*/
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//freopen("candy.in","r",stdin);
	//freopen("candy.out","w",stdout);
	//freopen("candy.out","w",stdin);
	//freopen("candy.in","r",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>nn[i].x>>nn[i].y;
		if(nn[i].x!=nn[i].y)
		{
			cha=1;
		}
		if(nn[i].x<nn[i].y)
		{
			chb=1;
		}
	}
	if(cha)
	{
		dfs(0,0);
	}
	else
	{
		solveA();
	}
	cout<<an;
	return 0;
}
