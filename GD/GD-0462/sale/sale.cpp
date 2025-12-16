#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
const int N=1e4+5;
struct ooo
{
	int val;
	int id;
	int w;
}a[N+5],b[N+5];
int n,m;
long long ans;
bool cmp1(ooo aa,ooo bb)
{
	if(1.0*aa.val/aa.w!=1.0*bb.val/bb.w)
	return 1.0*aa.val/aa.w>1.0*bb.val/bb.w;
	if(1.0*aa.val!=1.0*bb.val)
	return aa.val>bb.val;
	return aa.id<bb.id;
}
bool cmp2(ooo aa,ooo bb)
{
	return aa.id<bb.id;
}
bool get_ans()
{
	sort(b+1,b+n+1,cmp1);
	long long s=m,sum=0;
	int fl=0;
	for(int i=1;i<=n;i++)
	{
//		cout<<b[i].val<<" "<<b[i].w<<endl;
		if(s-b[i].w>=0)
		s-=b[i].w;
		else
		{
			if(b[i].w==2&&s==1&&fl==0)
			fl=i;
		}
	}
//	cout<<endl;
//	cout<<fl<<endl;
	long long x1=0,x2=0;
	if(fl!=0)
	{
		for(int i=fl-1;i>=1;i--)
		{
			if(b[i].w==1)
			{				
				x1=b[i].val;
				break;
			}
		}
		for(int i=fl+1;i<=n;i++)
		{
			if(b[i].w==1)
			{				
				x2=b[i].val;
				break;
			}
		}
//			cout<<"bbbbbbbbbb"<<fl<<" "<<x1<<" "<<x2<<endl;

		if(x1+x2<b[fl].val)
		{
//			cout<<"aaaaaa";
			return 0;
		}
	}
	return 1;
}
void dfs(int x,int d)
{
	a[x].w=d;
	if(x==n)
	{
		for(int i=1;i<=n;i++)
		{
			b[i]=a[i];
		}
		if(get_ans())
		ans++;
		return;
	}
	dfs(x+1,1);
	dfs(x+1,2);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int l,t;
	cin>>l>>t;
	while(t--)
	{
		
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		a[i]=(ooo){x,i,1};
	}
	ans=0;
	dfs(0,1);
	cout<<ans<<endl;
	}
	return 0;
}
/*
#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
const int N=1e4+5;
struct ooo
{
	int val;
	int id;
	int w;
}a[N+5];
int n,m;
long long C[1005][1005],mod=998244353,ans;
void bef()
{
	C[0][0]=1;
	for(int i=1;i<=100;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=C[i-1][j-1]+C[i-1][j];
			C[i][j]%=mod;
		}
	}
}
bool cmp1(ooo aa,ooo bb)
{
	if(1.0*aa.val/aa.w!=1.0*bb.val/bb.w)
	return 1.0*aa.val/aa.w>1.0*bb.val/bb.w;
	if(1.0*aa.val!=1.0*bb.val)
	return aa.val>bb.val;
	return aa.id<bb.id;
}
bool cmp2(ooo aa,ooo bb)
{
	return aa.id<bb.id;
}
int get_id(int k)
{
	for(int i=1;i<=n;i++)
	if(a[i].id==k)
	return i;
	return 0;
}
void clean1()
{
	for(int i=1;i<=n;i++)
	a[i].w=1;
}
int check(int x)
{
	for(int i=1;i<=5;i++)
	cout<<i<<":"<<a[i].val<<" "<<a[i].w<<endl;
	bool fl1=0,fl2=1;
	int t1,t2=n+1;
	for(int i=1;i<x;i++)
	{
		if(a[i].w==1)
		fl1=1,t1=i;
	}
	for(int i=n;i>x;i--)
	{
		if(a[i].w==1)
		fl2=1,t2=i;
	}
	//
	if(fl1==0||fl2==0)
	return 0;
	if(a[t1].val+a[t2].val>=a[x].val)
	{	
		a[t1].w=2;
		return 2;
	}
	cout<<"t1t2:"<<t1<<" "<<t2<<endl;
	for(int i=x+1;i<t2;i++)
	{
		if(a[i].val>=a[t1].val+a[t2].val)
		{
			a[t1].w=2;
			return 2;
		}
	}
	int cnt1=0,cnt2=0;
	for(int i=1;i<t1;i++)
	{
		if(1.0*a[i].val/2>1.0*a[x].val/2||(1.0*a[i].val/2==1.0*a[x].val/2&&a[i].id<a[x].id))
		{
			cnt1++;
		}
		else
		if(a[i].val>=a[t1].val+a[t2].val)
		{
			
		}
		else
		{
			cnt2++;
		}
	}
	a[t1].w=2;
	int delta=(m-2)-(t1-1);
	cout<<cnt1<<" "<<cnt2<<" "<<delta<<endl; 
	for(int i=0;i<=cnt1;i++)
	{
		if(i>=0&&i-delta>=0&&i-delta<=cnt2)
		ans+=C[cnt1][i]*C[cnt2][i-delta]*pow(2,n-t2+1);
	}
	cout<<"ans"<<" "<<ans<<endl;
	return 1;
}
void do_it(int k)
{
	int x;
	sort(a+1,a+n+1,cmp1);
	x=get_id(k);
	cout<<k<<endl;
		cout<<"a"<<endl;
	while(check(x)!=0)
	{
		sort(a+1,a+n+1,cmp1);
		x=get_id(k);
	}
}
int main()
{
	bef();
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		int x;
		scanf("%d",&x);
		a[i]=(ooo){x,i,1};
	}
	for(int i=1;i<=n;i++)
	{
		clean1();
		a[i].w++;
		do_it(i);
		sort(a+1,a+n+1,cmp2);
	}
	cout<<pow(2,n)-ans;
	return 0;
}
最后一场比赛了，安息吧，多做自己喜欢做的事情吧
mug 
2025 11 29 深圳 
高三最后一年了，好好休息，要有清醒的头脑，才好去思考，去做事情嘛
还有警惕泥潭
非曰能之，愿学焉
 
