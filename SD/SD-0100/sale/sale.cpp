//我 恨 计 数
/*
subtask 1-5 可以暴力过去
然后想办法整点特殊性质分

性质 A 大概就是 2^n%mod
m=2n-1 那一定只有全 2 的时候 有可能有贡献 不然都可以买

这样有 28 pts 先放着 

回来打暴力了
呃啊 石山来袭 

不是哥们 16 和 18 都不给样例？ 坏 

为 啥 出 计 数 

感觉除了我都会怎么办 
*/ 
#include<bits/stdc++.h>
#define int long long
#define double long double
#define w first
#define val second
using namespace std;
int read(){
	int f=1,x=0,ch=getchar();
	while(ch<'0'||ch>'9'){
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^'0');
		ch=getchar();
	}
	return x*f;
}
namespace Lament_Rain{
	const int N=5e4+8,mod=998244353;
	int a[N],dp[N];
	pair<int,int> p[N];
	bool cmp(pair<int,int> p1,pair<int,int> p2){
		double k1=p1.w*(double)1.0/p1.val,k2=p2.w*(double)1.0/p2.val;
		return k1!=k2?k1>k2:p1.w>p2.w;
	}
	int fp(int x,int y){
		int res=1,tmp=x;
		while(y){
			if(y&1)res=res*tmp%mod;
			tmp=tmp*tmp%mod;
			y>>=1;
		}
		return res;
	}
	void solve(){
		int n=read(),m=read(),k=(1<<(n))-1,ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int s=0;s<=k;s++){
			for(int i=1;i<=n;i++){
				p[i]=make_pair(a[i],(s&(1<<(i-1)))?2:1);
			}
			sort(p+1,p+1+n,cmp);
			int res=0,tmpm=m;
			for(int i=1;i<=n;i++){
				if(tmpm<p[i].val)continue;
				tmpm-=p[i].val;
				res+=p[i].w;
			}
			fill(dp,dp+m+1,LLONG_MIN/2);
			dp[0]=0;
			for(int i=1;i<=n;i++)for(int j=m;j>=p[i].val;j--)dp[j]=max(dp[j],dp[j-p[i].val]+p[i].w);
			int fans=0;
			for(int i=1;i<=m;i++)fans=max(fans,dp[i]);
			if(fans==res)ans++;
		}
		cout<<ans%mod<<'\n';	
	}
	void solve1(){
		int n=read(),m=read(),ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)p[i]=make_pair(a[i],2);
		sort(p+1,p+1+n,cmp);
		int res=0,tmpm=m;
		for(int i=1;i<=n;i++){
			if(tmpm<p[i].val)continue;
			tmpm-=p[i].val;
			res+=p[i].w;
		}
		fill(dp,dp+m+1,LLONG_MIN/2);
		dp[0]=0;
		for(int i=1;i<=n;i++)for(int j=m;j>=p[i].val;j--)dp[j]=max(dp[j],dp[j-p[i].val]+p[i].w);
		int fans=0;
		for(int i=1;i<=m;i++)fans=max(fans,dp[i]);
		if(fans==res)ans++;
		cout<<(fp(2,n)+ans)%mod<<'\n';
	}
	void solve2(){
		int n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		cout<<fp(2,n)%mod<<'\n';
	}
	void solve3(){
		int n=read(),m=read(),ans=0;
		for(int i=1;i<=n;i++)a[i]=read();
		stable_sort(a+1,a+1+n);
		for(int i=n;i>=1;i--){
			for(int j=i;j>=1;j--){
				if(a[i]>a[j]&&a[i]<a[j]*2&&a[j]*2>a[i+1]){
					int pl=upper_bound(a+1,a+1+n,a[j]*2)-a-1;
					pl=min(pl,i);
					ans+=fp(2,pl);
					ans%=mod;
				}
			}
		}
		cout<<(fp(2,n)-ans+mod)%mod<<'\n';
	}
	void Sumbliation(){
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		int c=read(),t=read();
		while(t--){
			if(c<=5)solve();
			else if(c==16)solve1();
			else if(c==18)solve2();
			else if(7<=c&&c<=9)solve3();
			else if(c==14||c==15)solve3(); 
			else cout<<0<<'\n';
		}
	}
}
signed main(){
	Lament_Rain::Sumbliation();
	return 0;
}
/*
在你眼中能看到我吗？
在你眼中能看到我吗？
总是被投掷着无用杂物的那个背影

即使这样也能够去喜欢的话， 
即使这样也想要去喜欢的话，
啊啊，那么我的一切便有了意义—— 
*/
