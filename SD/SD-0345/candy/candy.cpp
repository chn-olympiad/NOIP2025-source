#include<bits/stdc++.h>
using namespace std;
namespace icookie{

#define int long long
#define pb push_back
inline int read()
{
	int s=0;char c=getchar();bool f=0;
	for(;!isdigit(c);c=getchar())f|=(c=='-');
	for(;isdigit(c);c=getchar())s=(s<<1)+(s<<3)+(c^48);
	return f?-s:s;
}
const int N=1e5+7;
int n,m;
struct Node{
	int x,y;
	bool operator <(const Node &B)const
	{
		return x<B.x;
	}
}a[N];
struct edge{
	int x,id;
	bool operator <(const edge &B)const
	{
		return x>B.x;
	}
};
int b[N],ans;
bool vis[N];
void Main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=Node{read(),read()},b[i]=a[i].x+a[i].y;
	sort(a+1,a+1+n);
//	for(int i=1;i<=n;i++)cout<<a[i].x<<" ";cout<<endl;
	sort(b+1,b+1+n);
	int dk=1;
//	for(;dk<=n;dk++)
//	{
//		if(a[dk].x<b[1]/2&&a[dk].x<=m)ans++,m-=a[dk].x;
//		else break;
//	}
	for(;dk<n;dk+=2)
	{
		if(a[dk].x+a[dk+1].x<b[1]&&a[dk].x+a[dk+1].x<=m)ans+=2,m-=a[dk].x+a[dk+1].x;
		else break;
	}
	ans+=m/b[1]*2;
	m=m%b[1];
	priority_queue<edge> que;
	edge q;
	for(int i=1;i<dk;i++)que.push(edge{a[i].y,i});
	for(int i=dk;i<=n;i++)que.push(edge{a[i].x,i});
	for(;!que.empty();)
	{
		q=que.top();
		que.pop();
		if(q.x<=m)
		{
			ans++;
			m-=q.x;
			if(!vis[q.id])que.push(edge{a[q.id].y,q.id}),vis[q.id]=1;
			else que.push(edge{a[q.id].x,q.id}),vis[q.id]=0;
		}
		else break;
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
}

}
signed main()
{
	icookie::Main();
	return 0;
}
