#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#include<queue>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define se second
#define LL long long
using namespace std;
LL read()
{
	LL l=0,k=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') k=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		l=l*10-'0'+ch;
		ch=getchar();
	}
	return l*k;
}
void write(LL x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
int n;LL m;
LL db=1e15;
priority_queue<int>q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for (int i=1;i<=n;i++)
	{
		LL a=read();LL b=read();
		db=min(db,a+b);
		q.push(-a);
	}
	LL ans=m/db*2,cnt=0;
	while (q.size())
	{
		int x=q.top();q.pop();
		if (m>x) m+=x,cnt++;
		else break;
		ans=max(ans,cnt+m/db*2);
	}
	write(ans);
	return 0;
}
/**/
