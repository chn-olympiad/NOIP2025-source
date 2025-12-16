#include<bits/stdc++.h>
using namespace std;
int head[10005];
struct node{
	int v,nextt;
}e[10005];
int cnt;
void add(int x,int y)
{
	cnt++;
	e[cnt].v=y;
	e[cnt].nextt=head[x];
	head[x]=cnt;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		memset(head,0,sizeof(head));
		memset(e,0,sizeof(e));
		cnt=0;
		int n,m;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			add(x,i);
		}
		
	}
	return 0;	
} 
