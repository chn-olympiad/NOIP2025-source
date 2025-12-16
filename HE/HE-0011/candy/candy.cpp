#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
	int x=0,c=getchar(),f=0;
	for(;c<'0'||c>'9';f=c=='-',c=getchar());
	for(;c>='0'&&c<='9';c=getchar())
	x=(x<<1)+(x<<3)+(c^48);
	return f?-x:x;
}

void write(int x)
{
	if(x<0) { putchar('-'),x=-x; }
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=1e5+5;
int n,m;
struct Node{
	int x,y,sum,id;
}a[1<<20];
bool cmp(Node x,Node y) { return x.sum<y.sum; }
bool cmp2(Node x,Node y) { return x.x<y.x; }

priority_queue<pair<int,int> >q;
int minn;

int check(int cntmin,int m)
{
	m-=cntmin*minn;
	if(m<0||cntmin<0) return 0;
	int cnt=0;
	for(int i=1;i<=n;i++)
	if(m>=a[i].x) m-=a[i].x,cnt++;

	return cntmin*2+cnt;
}

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	n=read();
	m=read();
	for(int i=1;i<=n;i++)
	{
		a[i].x=read();
		a[i].y=read();
		a[i].id=i;
		a[i].sum=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	minn=a[1].sum;
	int l=0,r=m/minn,ans=0;
	// id=a[1].id;

	sort(a+1,a+1+n,cmp2);
	for(int kkk=1;kkk<=600&&l<r-3;kkk++)
	{
		int len=(r-l+1)/3;
		int lmid=l+len,rmid=l+len+len;
		if(check(lmid,m)>check(rmid,m)) r=rmid;
		else l=lmid;
		// cerr<<kkk<<"\n";
	// cerr<<l<<" "<<r<<" "<<lmid<<" "<<rmid <<"\n";
	}
	for(int i=max(0ll,l-2);i<=min(m/minn,r+2);i++)
	{
		ans=max(ans,check(i,m));
		// cout<<"i="<<i<<" che="<<check(i,m)<<"\n";
	}
	cout<<ans<<"\n";
	return 0;
}