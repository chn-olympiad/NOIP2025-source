#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n;
ll m;
struct sp{
	ll a,b;
}s[N];
bool vis[N];// 记录奇偶（话说为啥会写出半结构体半数组的使 
ll nw,cnt,mi=-1;
bool cmp(sp xx,sp yy)
{
	if(xx.a!=yy.a) return xx.a<yy.a;
	return xx.b<yy.b;
}
int loc; 
bool f=1;
void mv(int l,int r)
{
	for(int i=l;i<=r;i++)
	{
		s[i-1].a=s[i].a;
		s[i-1].b=s[i].b;
	}
}
int main()
{
//	freopen("candy2.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m; nw=m;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].a>>s[i].b; if(s[i].a!=s[i].b) f=0;
	}
	if(f)// 只需要选第一个 
	{
		cnt=m/s[1].a;//有余也选不了了
	 	cout<<cnt<<"\n";
		return 0;
    }
	sort(s+1,s+1+n,cmp);
	mi=s[1].a+s[1].b; loc=1;
	for(int i=2;i<=n;i++)
	{
		if(mi>s[i].a+s[i].b)
		{
			mi=s[i].a+s[i].b;
			loc=i;
		}
	}
	cnt+=(m/mi)*2ll;
	ll len=m/mi;
	m%=mi;
	// 好像不止2个的感觉 这个数可以很大 需要算出来比较吧 
	for(int i=1;i<=n;i++) 
	{
		int j=i; ll sum=0,cntt=0;
		for(j;j<=n;j++)
		{
			if(sum+s[j].a<=mi) cntt++,sum+=s[j].a;
			else {break;}
		}
		j--;
		if(cntt>2&&cnt>0)//如果cnt不够就算了 那它可以在后一次枚举中出现 
		{
			for(int k=i;k<=j;k++) swap(s[k].a,s[k].b),vis[k]=1;
			cnt-=2,m+=mi-sum;
			cnt+=cntt;
		}	
		i=j+1;
	}
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(s[i].a<=m)
		{
			m-=s[i].a; cnt++; swap(s[i].a,s[i].b);
		}
		else break;
	}
	sort(s+1,s+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(s[i].a<=m)
		{
			m-=s[i].a; cnt++;
		}
		else break;
	}
//	cout<<m<<"\n";
	cout<<cnt<<"\n";
	return 0;
} 
/*
	我去怎么没切T1
	不会了不会了 
	e 总之m若特别大 中间部分一定为连续的某两个数 （这种方法一定最优 
	最后时考虑 用几个数换更多的第一个数
	应该是比较这个周期与其他位置 的第一个数加起来 哪个更优
	
*/
