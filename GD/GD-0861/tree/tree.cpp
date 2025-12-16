#include<bits/stdc++.h>
using namespace std;
struct Tree{
	int f=0,zsdx=0;
	vector<int> hz;
	bool s[4010];
}tree[4010];
int n,m;
int qz[4010];
void sovle()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		tree[i].hz.clear();
		for(int j=0;j<=4010;j++)tree[i].s[j]=false;
	}
	for(int i=2;i<=n;i++)
	{
		cin>>tree[i].f;
		tree[tree[i].f].hz.push_back(i);
	}
	if(m==1)
	{
		cout<<n;
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)sovle();
	return 0;
}
