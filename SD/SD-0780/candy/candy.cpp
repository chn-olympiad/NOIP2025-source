#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=100005;
struct node{
	int fir,sec,id;
};
bool cmp(node b,node c)
{
	if(b.fir+b.sec==c.fir+c.sec) return b.fir<=c.fir;
	return b.fir+b.sec<=c.fir+c.sec;
}
bool cmpp(node b,node c)
{
	if(b.fir==c.fir) return b.fir+b.sec<=c.fir+c.sec;
	return b.fir<=c.fir;
}
int n,m;
node a[N],b[N];
int cnt,sum;
int f;
bool fff=1;

signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].fir>>a[i].sec;
		a[i].id=i;	
		b[i].id=i;
		b[i].fir=a[i].fir;
		b[i].sec=a[i].sec;
		if(a[i].fir!=a[i].sec) fff=0;
	} 
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmpp);
	if(fff)
	{
		cout<<m/b[1].fir<<endl;
		return 0;	
	}
	int en=a[1].id;
	int enid=-1;
	for(int i=1;i<=n;i++)
	{
		if(sum+b[i].fir>m) 
		{
			enid=i-1;
			break;
		}
		if(b[i].fir>=a[1].sec&&b[i].fir>=a[1].fir)
		{
			enid=i-1;
			break;
		}
		if(b[i].id!=en) 
		{
			cnt++;
			sum+=b[i].fir;	
		}	
	} 
	if(enid>=en) f=2;
	else f=1;
	int he=a[1].fir+a[1].sec;
	int sl=(m-sum)/he;
	sum+=sl*he;
	cnt+=2*sl;
	if(f==1&&a[1].fir<=m-sum)
	{
		sum+=a[1].fir;
		cnt++;
		f=2;
	}
	if(f==2&&a[1].sec<=m-sum)
	{
		sum+=a[1].sec;
		cnt++;
		f=1;
	}
	int yu=m-sum;
	for(int i=enid;i>=1;i--)
	{
		if(he<=b[i].fir+yu) 
		{
			sum-=b[i].fir;
			sum+=he;
			yu=m-sum;
			cnt++;
		} 
		
		else if(he<=b[i].fir+b[i-1].fir) 
		{
			sum-=b[i].fir;
			sum-=b[i-1].fir;
			i--;
			sum+=he;
			yu=m-sum;
		} 
		
		else if(f==1&&a[1].fir<=b[i].fir)
		{
			sum-=b[i].fir;
			sum+=a[1].fir;
			f=2;
		}
		else if(f==2&&a[1].sec<=b[i].fir)
		{
			sum-=b[i].fir;
			sum+=a[1].sec;
			f=1;
		}
		
		
	}
	if(f==1&&a[1].fir<=yu)
	{
		sum+=a[1].fir;
		cnt++;
		f=2;
	}
	if(f==2&&a[1].sec<=yu)
	{
		sum+=a[1].sec;
		cnt++;
		f=1;
	}
	cout<<cnt;
	return 0;
}

