//woshinailong
//I love CCF
#include<bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
using namespace std;
const int N=5e3+10,P=998244353;
int qpow(int a,int b,int mod)
{
	int num=1;
	while(b!=0)
	{
		if(b&1)num*=a,num%=mod;
		a*=a,a%=mod;
		b>>=1;
	}
	return num;
}
int n,m,a[N],sa[N],ans,fac[N];
void solveA(int T)
{
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		cout<<qpow(2,n,P)<<'\n';
	}
}
int inv(int x,int mod)
{
	return qpow(x,mod-2,mod);
}
void solveB(int T)
{
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],fac[i]=fac[i-1]*i%P;
		cout<<((qpow(2,n,P)-fac[n-1]*inv(fac[n-m+1],P)%P)+P)%P<<'\n';
	}
}//cnm,buxiele
void dfs(int c)
{
	if(c==n+1)
	{
		int dp[N]={0},ma=0,tmp=m;
		pair<double,pair<int,int> >xj[N];
		for(int i=1;i<=n;i++)xj[i].first=a[i]*1.0/sa[i],xj[i].second.first=a[i],xj[i].second.second=sa[i];
		sort(xj+1,xj+n+1,greater<pair<double,pair<int,int> > >());
		for(int i=1;i<=n;i++)
			for(int j=m;j>=sa[i];j--)
				dp[j]=max(dp[j],dp[j-sa[i]]+a[i]);
		for(int i=1;i<=n;i++)if(tmp>=xj[i].second.second)tmp-=xj[i].second.second,ma+=xj[i].second.first;
		if(ma==dp[m])ans++;
		return;
	}
	sa[c]=1;
	dfs(c+1);
	sa[c]=2;
	dfs(c+1);
}
void solvebl(int T)
{
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
}
signed main()
{
	FAST 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int Test_Num,_T_;
	cin>>Test_Num>>_T_;
	if(Test_Num==18)solveA(_T_);
	else if((10<=Test_Num&&Test_Num<=12)||(19<=Test_Num&&Test_Num<=20))solveB(_T_); 
	else solvebl(_T_);
	return 0;
}

/* 
特殊性质B:先选完 1 再选 2，按原售价从大到小选 

*/
 
/* 
第14次循环，我好像永远被困在NOIP考场上了。但为什么T2还是不会啊啊啊啊啊啊啊啊啊 
 


小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
小R TM 就不能学个背包吗 
*/
