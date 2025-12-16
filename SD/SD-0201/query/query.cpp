#include<bits/stdc++.h>
#include<chrono>
#define ll long long
#define tl __int128
#define pb push_back
#define mp make_pair
#define ms microseconds
#define N 3005
using namespace std;
using namespace chrono;
auto Star=system_clock::now();
auto GetTime(){return (double)(duration_cast<ms>(system_clock::now()-Star).count())*ms::period::num/ms::period::den;}
void PrintTime(){cout<<"cost= "<<GetTime()<<"s."<<endl;}
int read()
{
	int t=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
	while(isdigit(ch)) t=t*10+ch-48,ch=getchar();
	return t*f;
}
int n,q,pre[N];
const unsigned long long mod=(1ull<<63);
const int inf=0x3f3f3f3f;
struct SegmentTree
{
	#define mid (l+r>>1)
	int tree[N<<2];int mark[N<<2];
	void upd(int p,int data){tree[p]=max(tree[p],data);mark[p]=max(mark[p],data);}
	void push_down(int p){upd(p<<1,mark[p]);upd(p<<1|1,mark[p]);mark[p]=-inf;}
	void push_up(int p){tree[p]=max(tree[p<<1],tree[p<<1|1]);}
	void build(int l=1,int r=n,int p=1)
	{
		tree[p]=-inf,mark[p]=-inf;
		
		if(l==r) return ;
		build(l,mid,p<<1);build(mid+1,r,p<<1|1);
		push_up(p);
	}
	void update(int cl,int cr,int data,int l=1,int r=n,int  p=1)
	{
		if(l>=cl&&r<=cr) return upd(p,data);
		push_down(p);
		if(cl<=mid) update(cl,cr,data,l,mid,p<<1);
		if(cr>mid) update(cl,cr,data,mid+1,r,p<<1|1);
		push_up(p);
	}
	int getans(int pl,int l=1,int r=n,int p=1)
	{
		if(l==r) return tree[p];
		push_down(p);
		if(pl<=mid) return getans(pl,l,mid,p<<1);
		else return getans(pl,mid+1,r,p<<1|1);
	}
	#undef mid
}sg[N];
void print(tl num)
{
	if(num<=9) putchar(num+'0');
	else print(num/10);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int i,j;
	tl Mod=1;
	for(i=1;i<=64;i++) Mod*=2;
	n=read();
	for(i=1;i<=n;i++) {int x=read();pre[i]=pre[i-1]+x;}
	for(i=1;i<=n;i++) sg[i].build();
	for(i=1;i<=n;i++)
	{
		for(j=i;j<=n;j++)
		{
			int sum=pre[j]-pre[i-1];
			sg[j-i+1].update(i,j,sum);//长度为j-i+1的，包含i,j的最大值 
		}
	}
	q=read();
	while(q--)
	{
		int lenl=read(),lenr=read();
		tl ans=0;
		for(tl pos=1;pos<=n;pos++)
		{
			tl maxn=-inf;
			for(j=lenl;j<=lenr;j++) 
			{
				maxn=max(maxn,(tl)sg[j].getans(pos));//长度为j的，包含i的最大之
			}
			tl num=pos*maxn;
			while(num>Mod) num-=Mod;
			while(num<0) num+=Mod;
			ans^=(num); 
		}
		unsigned long long lstans=ans;
		cout<<lstans<<endl;
	}

	return 0;
	fclose(stdin);
	fclose(stdout);
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/

