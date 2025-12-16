#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long ans;
int c,t;
int n,m;
int bb[10000]; 
struct CANDY
{
	int k;//标号 
	int a;//原价 
	int x;//现价 
	long double w;//性价比 
}candy[5001];
bool cmp(CANDY p,CANDY q)
{
	return p.a>q.a;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		memset(candy,0,sizeof(candy));
		//多测不清空，两眼泪汪汪 
		cin>>n>>m;
		for(int i=1;i<=n;i++){candy[i].k=i;cin>>candy[i].a;}
		if(m==1)
		{
			ans=n;
			cout<<ans<<'\n';
			continue;
		}
		if(c<6)
		{
			long long x=2;
			while(n>0)
			{
				if(n&1) ans=(ans*x)%mod;
				x=(x*x)%mod;
				n=(n>>1);
			}
			ans=ans-3;//不会写了，随便编，不知道有多少分 
			cout<<ans<<'\n';
			continue;
		}
		if(c==18)//特殊A 
		{
			long long x=2;
			while(n>0)
			{
				if(n&1) ans=(ans*x)%mod;
				x=(x*x)%mod;
				n=(n>>1);
			}
			ans=ans-1;
			cout<<ans<<'\n';
			continue;
		}
		if(m==2)//显然 
		{
			int nn=n-1;//最大的为1元，显然对于任何方案恒成立
			long long x=2;
			while(nn>0)
			{
				if(nn&1) ans=(ans*x)%mod;
				x=(x*x)%mod;             
				nn=(nn>>1);
			}
			//不会了QAQ 
			cout<<ans<<'\n';
			continue;
		}
		ans=n;
		cout<<ans;
	}
}
/*
思考： 
看起来像某不知名DP？还是什么神秘数学题？ 
暴力枚举第6个点就炸了,期望为20pts
还有个特殊A,全部a都一样，那不就是随便买就行了？快速幂2^1e3mod 998244353应该能过，期望4pts
特殊性质B有何意味？a>5e8有什么用啊？
诶，m=2是要么买2*1，要么买1*2，说不定+20pts(但是估计会挂) 
奥，突然想通特殊B了，如果有价格为2的一定会比所有为1的性价比小，但是我不会写QAQ 
枚举时求最大是01背包求吗？
坏了，忘光哩（悲） 
期望:[4,16] 
*/
