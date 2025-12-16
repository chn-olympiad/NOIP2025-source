#include<algorithm>
#include<iostream>
#include<cstring>
#include<vector>
#include<string>
#include<cmath>
#include<map>
#define intt long long
#define intu unsigned long long
#define dle double
#define dlel long double
#define sht unsigned short
using namespace std;
const int Imax=0x7fffffff;
const long long LLmax=0x7fffffffffffffff;
const int N=3e3+5;
int n;
int a[N];
int q;
int l,r;
intt sm[N];
intt f[N][N];
intt sum(int l,int r){return sm[r]-sm[l-1];}
template<int N>class SegmentTree
{
private:
	struct Node{sht ls,rs;intt tag,val;}tree[N<<1];
	int tot;
	sht root;
	int ls(int i){return tree[i].ls;}
	int rs(int i){return tree[i].rs;}
	void add_tag(int i,intt x)
	{
		tree[i].tag=max(tree[i].tag,x);
		tree[i].val=max(tree[i].val,x);
	}
	void push_down(int i)
	{
		add_tag(ls(i),tree[i].tag);
		add_tag(rs(i),tree[i].tag);
		tree[i].tag=-LLmax;
	}
	void build(sht &i,int l,int r)
	{
		i=++tot;
		tree[i].tag=tree[i].val=-LLmax;
		if(l==r) return;
		int mid=(l+r)>>1;
		build(tree[i].ls,l,mid),build(tree[i].rs,mid+1,r);
	}
	void change(int i,int ql,int qr,int l,int r,intt x)
	{
		if(l<=ql&&qr<=r) add_tag(i,x);
		else
		{
			push_down(i);
			int mid=(ql+qr)>>1;
			if(l<=mid) change(ls(i),ql,mid,l,r,x);
			if(r>mid) change(rs(i),mid+1,qr,l,r,x);
		}
	}
	intt ask(int i,int ql,int qr,int x)
	{
		if(ql==qr) return tree[i].val;
		push_down(i);
		int mid=(ql+qr)>>1;
		if(x<=mid) return ask(ls(i),ql,mid,x);
		return ask(rs(i),mid+1,qr,x);
	}
public:
	void init(){build(root,1,n);}
	void modify(int l,int r,intt x){change(1,1,n,l,r,x);}
	intt query(int x){return ask(1,1,n,x);}
};
SegmentTree<N> tree[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) tree[i].init();
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),sm[i]=sm[i-1]+a[i];
	for(int j=1;j<=n;j++)
	{
		for(int i=1;i+j-1<=n;i++) tree[j].modify(i,i+j-1,sum(i,i+j-1));
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++) f[i][j]=tree[j].query(i);
	}
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d%d",&l,&r);
		intu ans=0;
		for(int i=1;i<=n;i++)
		{
			intt maxn=-LLmax;
			for(int j=l;j<=r;j++) maxn=max(maxn,f[i][j]);
			ans^=1ull*i*maxn;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
