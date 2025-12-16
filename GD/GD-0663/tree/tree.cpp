#include<iostream>
#include<cstdio>
using namespace std;
struct node
{
	int ly,ln;
}tr[200000];
int head[10010],tot;
void make(int lx,int ly)
{
	tot++;
	tr[tot].ly=ly;
	tr[tot].ln=head[lx];
	head[lx]=tot;
}
long long son[10010];
long long dfs(int x)
{
	long long sum=0,maxn=0;
	for(int i=head[x];i;i=tr[i].ln)
	{
		int ly=tr[i].ly;
	//	cout<<son[ly]<<" ";
		maxn=max(maxn,son[ly]);
		if(son[ly]==0)
		sum++;
		else sum+=son[ly]+2;
	}
	sum+=maxn+2;
	return sum;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	int n,m;
	while(t--)
	{
		cin>>n>>m;
		int ly;
		for(int i=1;i<=n;i++)
		son[i]=0,head[i]=0;
		tot=0;
	//	cout<<n<<endl;
	//	cout<<"//";
		for(int i=2;i<=n;i++)
		{
		//	cout<<i<<";";
			cin>>ly;
			son[ly]++;
			make(ly,i);
		}
	//	cout<<"//";
	
			cout<<dfs(1)<<endl;
	}
		fclose(stdin);
	fclose(stdout);
	return 0;
}
