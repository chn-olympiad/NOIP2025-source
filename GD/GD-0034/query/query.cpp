#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<queue>
#define int long long
#define mod 998244353
#define INF 10000000000000
using namespace std;
int n,a[100001],sum[100001],ans[100001],ANSU[17][50001],ANS[17][17][50001],q,ma[21][100001],mi[21][100001],logg[100001];
int getma(int l,int r)
{
	l=max(l,0ll),r=min(r,n);
	if(l>r) return -INF;
	return max(ma[logg[r-l+1]][l],ma[logg[r-l+1]][r-(1<<logg[r-l+1])+1]);
}
int getmi(int l,int r)
{
	l=max(l,0ll),r=min(r,n);
	if(l>r) return INF;
	return min(mi[logg[r-l+1]][l],mi[logg[r-l+1]][r-(1<<logg[r-l+1])+1]);
}
int PM[100001],st[100001],head,tail;
void solve(int L,int R,int *ans)
{
//	cerr<<"solve "<<L<<" "<<R<<"\n";
	head=1,tail=0;
	for(int i=1;i<=n;i++)
	{
		PM[i]=getma(i+L-1,i+R-1)-sum[i-1];
	}
	for(int i=1;i<=n;i++)
	{
		while(tail>=head&&PM[st[tail]]<=PM[i]) tail--;
		st[++tail]=i;
		while(st[head]<i-L+1) head++;
		ans[i]=max(ans[i],PM[st[head]]);
//		cerr<<i<<" : "<<PM[st[head]]<<"\n";
	}
	head=1,tail=0;
	for(int i=1;i<=n;i++)
	{
		PM[i]=sum[i]-getmi(i-R,i-L);
//		cerr<<PM[i]<<" ";
	}
//	cerr<<"\n";
	for(int i=n;i>=1;i--)
	{
		while(tail>=head&&PM[st[tail]]<=PM[i]) tail--;
		st[++tail]=i;
		while(st[head]>i+L-1) head++;
		ans[i]=max(ans[i],PM[st[head]]);
//		cerr<<i<<" : "<<PM[st[head]]<<" "<<st[head]<<"\n";
	}
}
signed main()
{
//	freopen("query1.in","r",stdin);
//	freopen("query1.out","w",stdout);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=a[i]+sum[i-1];
		ma[0][i]=mi[0][i]=sum[i];
	}
	logg[1]=0;
	for(int i=2;i<=n+10;i++)
	{
		logg[i]=logg[i-1];
		if(i==(1<<logg[i]+1)) logg[i]++;
	}
	for(int z=1;z<=20;z++)
	{
		for(int i=0;i+(1<<z)-1<=n;i++)
		{
			ma[z][i]=max(ma[z-1][i],ma[z-1][i+(1<<z-1)]);
			mi[z][i]=min(mi[z-1][i],mi[z-1][i+(1<<z-1)]);
		}
	}
	for(int i=0;(1<<i)<=n;i++)
	{
		for(int z=1;z<=n;z++) ANSU[i][z]=-INF;
		solve((1<<i),min(n,(1<<i)*2-1ll),ANSU[i]);
	}
	for(int i=0;i<=logg[n];i++)
	{
		for(int z=i;z<=logg[n];z++)
		{
			if(i==z)
			for(int j=1;j<=n;j++)
			{
				ANS[i][z][j]=ANSU[i][j];
			}
			else
			for(int j=1;j<=n;j++)
			{
				ANS[i][z][j]=max(ANSU[z][j],ANS[i][z-1][j]);
			}
		}
	}
	cin>>q;
	for(int _=1,L,R;_<=q;_++)
	{
		cin>>L>>R;
//		cerr<<L<<" "<<R<<"\n";
		for(int i=1;i<=n;i++) ans[i]=-INF;
		int now;
		unsigned int rans=0;
//		int CNT=0;
		if(logg[L]==logg[R])
		{
			solve(L,R,ans);
		}
		else
		{
			solve(L,(1<<logg[L]+1)-1,ans);
			solve((1<<logg[R]),R,ans);
			if(logg[L]+1<=logg[R]-1)
			for(int i=1;i<=n;i++)
			{
//				cerr<<i<<" : "<<ANS[logg[L+1]][logg[R]-1][i]<<"\n";
				ans[i]=max(ans[i],ANS[logg[L]+1][logg[R]-1][i]);
			}
//			for(int z=logg[L]+1;z<=logg[R]-1;z++)
//			{
//				for(int i=1;i<=n;i++)
//				{
//					ans[i]=max(ans[i],ANSU[z][i]);
//				}
//			}
		}
//		cerr<<CNT<<"\n";
		for(int i=1;i<=n;i++)
		{
//			cout<<ans[i]<<" ";
			rans^=(unsigned int)(ans[i])*i;
		}
//		cout<<"\n";
		cout<<rans<<"\n";
	}
}
/*
L=R？
枚举长度 len，每个点维护 [l,l+len] 的和，查询相当于 [i-len,i] 的区间最值
这样可以做到线性
需要的 len 很少？我要求一个类似区间最值的东西。
可以把每个 len 下的每个点答案求出来，然后 qlen 扫一遍。
诡异做法：什么时候 [L,R] 可以快速做？R<=2L，于是做完了。
如果一个区间太长我们就分割一下，于是做完了。 
跑得慢？现在是 nqlogn
预处理一些数组。 
*/

