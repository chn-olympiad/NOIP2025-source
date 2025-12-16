#include<bits/stdc++.h>
using namespace std;

struct node
{
	long long f,childn,value;
	vector<long long>child;
}a[8005];

long long t,n,m;
long long ans;

bool cmp_childn(long long x,long long y)
{
	return a[x].childn>a[y].childn;
}

long long dfs(long long k,long long val)// val：已有的最大值 
{
	
	if(a[k].childn==0)//叶子节点
	{
		a[k].value=val+1;
		return a[k].value;
	}
	//sort(a[k].child.begin(), a[k].child.end(),cmp_childn);
	long long max_value=-1;
	for(long long i=0;i<=a[k].childn-1;i++)
	{//printf("dfs(%d,%d)\n",k,val);
	//cout<<a[k].child[i]<<"\n"; 
		long long v=dfs(a[k].child[i],max_value);
		max_value=max(max_value,v);
	}
	a[k].value=max_value+1; 
	ans+=a[k].value+1;
	return max_value+1;
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(long long i=2;i<=n;i++)
		{
			a[i].childn=0;
			scanf("%d",&a[i].f);
			a[a[i].f].childn++;
			a[a[i].f].child.push_back(i);
		}
		
		dfs(1,-1);
		cout<<ans<<"\n";
	}
	return 0;
}
