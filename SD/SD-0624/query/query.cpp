//By OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define P pair<int,int>
#define int long long
#define ull unsigned int
#define mid (l+r>>1)
using namespace std;
const int N=50001;
int n,m,a[N],s[N],t[N];
int res[N],b[N],q[N];
bool A=true,B=true; 

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
void work(int x)
{
	int h=1,t=0;
	for (int i=1;i+x-1<=n;i++) b[i]=a[i+x-1]-a[i-1];
	for (int i=1;i<=n;i++)
	{
		while (h<=t&&q[h]+x<=i) h++;
		if (i+x-1<=n) {
			while (h<=t&&b[i]>=b[q[t] ]) t--;
			q[++t]=i;
		}
		res[i]=b[q[h] ];
	}
}
namespace Subtask1
{
	void main()
	{
		for (int i=0;i<m;i++) {
			work(s[i]); ull ans=0;
			for (int j=1;j<=n;j++)
			ans^=(ull)j*res[j];
			printf("%llu\n",ans); 
		}
	}
}
namespace Subtask2
{
	ull _[33][33];
	int ans[33][N];
	void main()
	{
		for (int i=1;i<=32;i++) {
			work(i);
			for (int j=1;j<=n;j++)
			ans[i][j]=res[j];
		}
		for (int l=1;l<=32;l++)
		{
			for (int i=1;i<=n;i++) res[i]=-1e18;	
			for (int r=l;r<=32;r++) {
				for (int i=1;i<=n;i++)
				res[i]=max(res[i],ans[r][i]),
				_[l][r]^=(ull)i*res[i];
			}
		}
		for (int i=0;i<m;i++)
		printf("%llu\n",_[s[i] ][t[i] ]);
	}
}
namespace Subtask3
{
	int ans[3001][3001];
	void main()
	{
		for (int i=1;i<=n;i++) {
			work(i);
			for (int j=1;j<=n;j++)
			ans[i][j]=res[j];
		}
		for (int i=0;i<m;i++)
		{
			for (int j=1;j<=n;j++) res[j]=-1e18;
			for (int j=s[i];j<=t[i];j++)
				for (int k=1;k<=n;k++)
					res[k]=max(res[k],ans[j][k]);
			
			ull sum=0;
			for (int j=1;j<=n;j++)
			sum^=(ull)j*res[j];
			printf("%llu\n",sum);
		}
	}
}
main()
{ 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for (int i=1;i<=n;i++)
	a[i]=a[i-1]+read();
	m=read();
	for (int i=0;i<m;i++) {
		s[i]=read(),t[i]=read();
		if (s[i]!=t[i]) A=false;
		if (t[i]>32) B=false; 
	}
	if (A) Subtask1::main();
	else if (B) Subtask2::main();
	else Subtask3::main();
	return 0;
}
/*
显然 n 次单点查询可以归约 (max,+) 卷积，不能低于 O(n^2)
于是时间复杂度应该是 O(nq) 加点东西 
处理全局可以用单调队列做到单次 O(n) 
我会 1~3，5~10 一共 40pts   
考虑 D 性质，则一定会跨过 mid 
考虑分块，令块长为 B 
对于长度在 [B,2B) 的，最多只会经过三个块  
处理这个的时间复杂度是 O(nB) 
*/
