/*
(08:08)
Will the lost be back?
I'm HN-S01226.
at last time I think I will be AFO.
but I'm back.
(躲得过初一，躲不过十五？lol)

yesterday i got a super petal in florr.
according to rp balance,i think i will be AFO because of noip2025.

by the way,wish i succeed!

(08:18)let me just play for fun.
//freopen feropen mian slove AKIOI
//freopen(".in","r",stdout);
don't laugh!i experienced every thing of them in %you competition.
i promise Gen AI will not be used.(NM-S00251 LOL)
至于这个应该没人看到，因为是机器判卷。
已完成今日下次一定大学习。
左右两边的同学都像初一的？被单调队列了。
if chinese turns to kunjinkao...
not important.(08:27)

(08:39)ok now let this be t2 code.
 
wow,counting!
idk how to solve.anyway next.
 
(09:05)byebye t1,hello t2!
 
(10:17)毫无进展。。。  
我以后再吃糖我就是狗。
how time flies!

(10:49)我好像会了。
赌一把？就赌我能写完？
靠这个翻盘了。启动！！！！！！！！！

(11:10)完善了一下做法。这题，，至少紫吧，，
计数大帝爆切T2！
 
(11:21)第一次运行居然能输出[0,2^n-1]之间的数，真是太厉害了！
(11:32)居然这么快就把样例二第一组数据调到23+eps，太巨啦！
(12:33)放弃了。
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int p=998244353;
int read()
	{
	int x=0,f=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*f;
	}
int qpow(int a,int b){int x=1,y=a;while(b){if(b&1)x=x*y%p;y=y*y%p;b>>=1;}return x;}
int n,m,a[100005],A[100005],B[100005],C[100005],cntA=0,cntB=0,cntC=0,jie[100005],inv[100005],pw[100005];
int Cc(int n,int m)
	{
	if(n<m)return 0;
	return jie[n]*inv[m]%p*inv[n-m]%p;	
	}
int solve(int x,int k)
	{
	cntA=cntB=cntC=0;
	for(int i=1;i<=n;i++)
		{
		if(i==x)continue;
		if(a[i]>k)A[++cntA]=i;
		else if(a[i]>k/2)B[++cntB]=i;
		else C[++cntC]=i;
		}
	C[++cntC]=0;
	int g=1,ans=0;
	for(int i=1;i<=cntB;i++)
		{
		while(a[B[i]]+a[C[g]]<k&&g<=cntC)g++;
		if(g<=cntC)ans=(ans+Cc(i-1+cntA,m-cntA-1)*pw[cntC-g]%p*(pw[g]+p-1)%p)%p;
		}
	ans+=Cc(cntA,m-cntA);
	cout<<x<<' '<<ans<<'\n';
	return ans;
	}
void sol()
	{
	cin>>n>>m;int ans=qpow(2,n);
	for(int i=1;i<=n;i++){cin>>a[i];a[i]*=2;}//then /2 will be allowed.
	sort(a+1,a+n+1);for(int i=1;i<=n/2;i++)swap(a[i],a[n-i+1]);
	//for(int i=1;i<=n;i++)cout<<a[i]<<' ';
	//cout<<'\n';
	for(int i=1;i<=n;i++)ans=(ans-solve(i,a[i])+p)%p;
	cout<<ans<<'\n';
	return;
	}
void init()
	{
	jie[0]=inv[0]=pw[0]=1;
	for(int i=1;i<=100000;i++)
		{
		jie[i]=jie[i-1]*i%p;
		inv[i]=qpow(jie[i],p-2);
		pw[i]=pw[i-1]*2%p;	
		}
	}
int w[15],dp[22],z[15];
int cmp(int x,int y){return a[x]/w[x]>a[y]/w[y];}
int work1()
	{
	for(int i=1;i<=n;i++)z[i]=i;
	sort(z+1,z+n+1,cmp);
	int mm=m,ans=0;
	for(int i=1;i<=n;i++)
		{
		if(mm>=w[z[i]])mm-=w[z[i]],ans+=a[z[i]];	
		}
	return ans;
	}
int work2()
	{
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
		{
		for(int j=m;j>=w[i];j--)dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	return dp[m];
	}
int dfs(int v)
	{
	if(v==n+1)return work1()==work2();
	int ans=0;
	w[v]=1;ans+=dfs(v+1);
	w[v]=2;ans+=dfs(v+1);
	return ans;
	}
void sol2()
	{
	cin>>n>>m;int ans=0;
	for(int i=1;i<=n;i++){cin>>a[i];a[i]*=2;}
	sort(a+1,a+n+1);for(int i=1;i<=n/2;i++)swap(a[i],a[n-i+1]);
	cout<<dfs(1)<<'\n';
	}
void AA()
	{
	cin>>n>>m;int ans=qpow(2,n);
	for(int i=1;i<=n;i++){cin>>a[i];a[i]*=2;}
	cout<<ans<<'\n';
	}
signed main()
	{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c=read(),t=read();
	while(t--)
		{
		if(c==18)AA();
		else if(c<=5)sol2();
		else sol();
		}
	return 0;
	}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
