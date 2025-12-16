#include<bits/stdc++.h>
#define int long long
// 注意最后改成 ll 
using namespace std;
const int mo=998244353;
int ksm(int x,int k)
{
	int da=1;
	for(;k;k>>=1,x=x*x%mo) if(k&1) da=da*x%mo;
	return da;
}
void read(int &x)
{
	x=0;
	int f=1;
	char c=getchar();
	while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') x=(x*10)+(c-'0'),c=getchar();
	x*=f;
}
const int QAQ=5100;
int w[QAQ];
int cnt1,cnt2,ans;
struct xxx {int a,id;} o1[QAQ],o2[QAQ];
bool cmp(xxx x,xxx y)
{
	if(x.a==y.a) return x.id<y.id;
	return x.a>y.a;
}
int n,M,a[QAQ],dp[QAQ*2];
void dfs(int x)
{
	if(x>n)
	{
		cnt1=cnt2=0;
		for(int i=1;i<=n;i++)
			if(w[i]==1) o1[++cnt1]={a[i],i};
			else o2[++cnt2]={a[i],i};
		sort(o1+1,o1+cnt1+1,cmp);
		sort(o2+1,o2+cnt2+1,cmp);
		
		o1[cnt1+1]=o2[cnt2+1]={0,0};
		
		int i=1,j=1;
		int m=M,val=0;
		while(m>0)
		{
			if(j<=cnt2&&m>=2&&o2[j].a>=2*o1[i].a)
			{
				val+=o2[j].a;
				m-=2;
				j++;
			}
			else if(i<=cnt1)
			{
				val+=o1[i].a;
				m--;
				i++;
			}
			else break;
		}
		for(int j=0;j<=M;j++) dp[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=M;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		
		if(dp[M]==val) ans++;
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int c,t;
void chuli()
{
	ans=0;
	read(n),read(M);
	for(int i=1;i<=n;i++) read(a[i]);
	if(c==18) return printf("%lld\n",ksm(2,n)),void();
	dfs(1);
	printf("%lld\n",ans);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(t);
	for(int i=1;i<=t;i++) chuli();
	
	
	return 0;
}
/*

0 1
3 2
1 3 5




定价为 1，2 的特性 


给出每个物品的原价，我们可以把他们的价格设为 1 或者 2.
然后我们按照 a/w 从大到小能买就买。 

求有多少种方案可以使得这个贪心策略跑出最优决策。


a1a2a3a4a5 死于此地。[0,100]+20+0+15，退役了！！！ 

---

我爱你 OI 
good bye！ 
我配不上你！！！ 我还是很喜欢你啊！算了不打扰了。。。

剧终 2022.01.01~2025.11.29
——a1a2a3a4a5 



还记得约定吗？——君让臣退…臣 不得不退。

 

*/
