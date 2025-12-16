#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
#include<queue>
#include<stack>
#define fre(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
const int N=5e4+10,Q=1024+10;
int n,q,a[N],qc,ans[N];
struct hh{int x,io;}b[Q*2];
struct node{int l,r;}qq[Q];
struct nod{int l,r,a[N];}c[Q*2];
bool cmp(hh x,hh y){return x.x<y.x;}
deque<pair<int,int>> qu;
void read(int &x)
{
	x=0;
	char ch=getchar();
	bool f=0;
	while((ch<'0'||ch>'9')&&ch!='-')ch=getchar();
	if(ch=='-')f=1,ch=getchar();
	while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
	if(f)x=-x;
}
void write(unsigned long long x)
{
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
void get(int id,int ll,int rr)
{
	// cout<<ll<<' '<<rr<<'\n';
	for(int i=1;i<=n;i++)c[id].a[i]=-2147483647;
	for(int len=ll;len<=rr;len++)
	{
		int s=0;
		for(int i=1;i<=len;i++)s+=a[i];
		for(int l=1,r=len;r<=n;s-=a[l],l++,r++,s+=a[r])
		{
			while(!qu.empty()&&l-qu.front().second>=len)qu.pop_front();
			while(!qu.empty()&&qu.back().first<=s)qu.pop_back();
			qu.push_back({s,l});
			c[id].a[l]=max(c[id].a[l],qu.front().first);
		}
		for(int i=n-len+2;i<=n;i++)
		{
			while(!qu.empty()&&i-qu.front().second>=len)qu.pop_front();
			c[id].a[i]=max(c[id].a[i],qu.front().first);
		}
		while(!qu.empty())qu.pop_front();
	}
	// for(int i=1;i<=n;i++)cout<<c[id].a[i]<<' ';cout<<'\n';
	
}
int find(int x)
{
	int l=1,r=qc;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(c[mid].l==x)return mid;
		else if(c[mid].l<x)l=mid+1;
		else r=mid-1;
	}
	return 1;
}
signed main()
{
	fre("query");
	read(n);
	for(int i=1;i<=n;i++)read(a[i]);
	read(q);
	for(int i=1;i<=q;i++)read(qq[i].l),read(qq[i].r),b[i*2-1]={qq[i].l-1,1},b[i*2]={qq[i].r,-1};
	sort(b+1,b+1+q*2,cmp);
	int ss=0;
	for(int i=1;i<q*2;i++)
	{
		ss+=b[i].io;
		if(ss&&b[i].x!=b[i+1].x)
		{
			qc++;
			c[qc].l=b[i].x+1;
			c[qc].r=b[i+1].x;
			get(qc,c[qc].l,c[qc].r);
		}
	}
	for(int i=1;i<=q;i++)
	{
		for(int i=1;i<=n;i++)ans[i]=-2147483647;
		// cout<<">>"<<find(qq[i].l);
		for(int j=find(qq[i].l);j<=qc&&c[j].l<=qq[i].r;j++)
		{
			for(int k=1;k<=n;k++)ans[k]=max(ans[k],c[j].a[k]);
		}
		// cout<<">>";for(int i=1;i<=n;i++)cout<<ans[i]<<' ';cout<<'\n';
		unsigned long long cnt=0;
		for(int i=1;i<=n;i++)cnt^=((unsigned long long)i*(unsigned long long)ans[i]);
		write(cnt),putchar('\n');
	}
}