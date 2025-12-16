#include<cstdio>
#include<cstring>
#include<vector>
using namespace std;
int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void swap(int &x,int &y){x^=y^=x^=y;}
int qr()
{
	int a=0;char c=getchar();bool f=0;
	for(;c<48||c>57;c=getchar()) f|=(c=='-');
	for(;c>47&&c<58;c=getchar()) a=(a<<1)+(a<<3)+(c^48);
	return f?-a:a;
}
int n,m,T;
struct node
{
	int p,dep,minval,val;
	vector <int> son;
}p[8005];
bool done[8005];
void init()
{
	for(int i=1;i<=n;i++)
	p[i].dep=p[i].minval=p[i].p=p[i].val=done[i]=0,
	p[i].son.clear();
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=qr();
	for(;T;T--)
	{
		n=qr(),m=qr();
		int ans=0;
		for(int i=2,x;i<=n;i++)
		{
			x=qr();
			p[x].son.push_back(i);
			p[i].p=x;
			p[i].dep=p[x].dep+1;
		}
		for(int i=n;i>0;i--)
		{
			if(done[i]) continue;
			if(p[i].son.empty())
				if(p[p[i].p].son.size()==1)
					for(int t=i,x=0;p[p[t].p].son.size()==1;t=p[t].p)
						p[t].val=x,
						done[t]=1;
				else
				{
					int x=0;
					for(int t=0;t<p[i].son.size();t++)
						p[p[i].son[t]].val=x++,
						done[t]=1;
				}
			else
			{
				bool tmp[8005]={0};
				for(int t=0;t<p[i].son.size();t++)
					tmp[p[p[i].son[t]].val]=1;
				for(int j=0;j<=p[i].son.size();j++)
					if(!tmp[j])
					{
						p[i].val=j;
						break;
					}
			}
		}
		for(int i=1;i<=n;i++) ans+=p[i].val;
		printf("%d\n",ans);
		if(T) init();
	}
	return 0;
}

