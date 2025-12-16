#include<bits/stdc++.h>
using namespace std;
const int N=8010;
/*int head[N],Next[N],ver[N],tot;
void add(int x,int y)
{
	ver[++tot]=y;
	Next[tot]=head[x];
	head[x]=tot;
}*/
int n,m,fa[N],d[N];
struct son{
	vector<int> s;
}a[N];
int q[N];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			a[i].s.clear();
			q[i]=0;
			d[i]=0;
		}
		d[1]=0;
		fa[1]=1;
		m=0;
		for(int i=2;i<=n;i++)
		{
			int x;
			scanf("%d",&x);
			a[x].s.push_back(i);
			fa[i]=x;
			d[i]=d[x]+1;
			m=max(m,d[i]);
			//add(x,i);//x -> i
		}
		/*for(int i=1;i<=n;i++)
		{
			printf("%d ",a[i].s.size());
			//for(int j=0;j<a[i].s.size();j++)
			//	printf("%d ",a[i].s[j]);
		}
			printf("\n");*/
		for(int I=m;I>=0;I--)//…Ë÷√»®÷µ 
		{
			for(int i=1;i<=n;i++)
				if(d[i]==I)
				{
					if(a[i].s.size()==0/* && q[fa[i]]==0*/)
					{
						int cnt=0;
						for(int j=0;j<a[fa[i]].s.size();j++)
						{
							int tot=a[fa[i]].s[j];
							if(q[tot]==0)
								q[tot]=cnt++;
						}
						//cout<<cnt<<" "<<i<<" "<<fa[i]<<"\n";
						//q[fa[i]]=cnt;
						//cout<<q[fa[i]]<<'\n';
					}
					if(a[i].s.size()!=0)
					{
						int Max=0;
						for(int j=0;j<a[i].s.size();j++)
							Max=max(Max,q[a[i].s[j]]);
						q[i]=Max+1;
					}
				}
		}
		/*for(int i=1;i<=n;i++)
			printf("%d ",q[i]);
		printf("\n");*/
		long long sum=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i].s.size()!=0)
				sum+=q[i]+1;
			else
			{
				if(q[i]==0)
					sum+=1;
				else
					sum+=0;
			}
		}
		printf("%lld\n",sum);
	}
	
	return 0;
}
