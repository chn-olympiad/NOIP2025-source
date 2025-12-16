#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int mod=998244353,MAXN=5e3+5; 
//不是最优解的条件是 当仅剩二元时 有连续
//a1 a2 a3 满足 a3 < a2/2 < a1 且a2>(a1+a2) 
//a1为a2前第一个1 a3为后第一个1 
// 
//特判 a 全组合
//特判 b 大家性价比相差<1倍 
//即w=2的一定最后选  
//即a2<a1+a3 一定最优 

//特判m=2  按ai降序排序 
//最多只会选两个只需保证前两个为性价比最高的1或第一个为性价比最高的2 
//找怎么才能使答案不为最大接 我们枚举所有第一个i点找j使amax>ai+aj&&(amax/2)>=aj
//ai>amax/2 让j及后面的节点随便选 

//特判m=2n-1 全都选全都是2也没影响
//m=2n-2 找 i 使存在(aj/2)<ai<aj

//问题是 怎么找前面的 使最后有m=2的情况
//是否
//好像只需要枚举 后面那一段的最大值即可 二分查找满足条件的个数 
int pow2[MAXN],c[MAXN][MAXN];
int cc,t;
int m,n;
int w[MAXN];
int a[MAXN];
int h[MAXN];//比第几个小的数量 
void init()
{
	c[1][1]=1;
	for(int i=1;i<=MAXN-3;i++)
	{
		c[i][0]=1;
	}
	for(int j=1;j<=MAXN-2;j++)
	{
		for(int i=2;i<=MAXN-2;i++)
		{
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	//		cout<<c[i][j]<<' ';
		}
	//	cout<<endl;
	}
	pow2[0]=1;
	for(int i=1;i<=MAXN-2;i++)
	{
		pow2[i]=(pow2[i-1]*2)%mod;
	}
	
}

struct node 
{
	int a,w;
	friend bool operator<(const node a,const node b)
	{
		if(a.a/a.w!=b.a/b.w)return a.a/a.w>b.a/b.w;
		else return a.a>b.a;
	}
}candy[MAXN];

bool cmp(int a,int b)
{
	return a>b;
}
queue<int> q;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	init();
	cin>>cc>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int x,i=1;i<=n;i++)
		{
			cin>>x;
			a[i]=2ll*x;
		}
		sort(a+1,a+n+1,cmp);
	 	if(m==2*n-1)
		{
			cout<<pow2[n]<<endl;
			
		}
		else if(m==2*n-2)
		{
			int ans=pow2[n];
			int cost=0;
			for(int i=1;i<=n;i++)
			{
				for(int j=i-1;j>=1;j--)
				{
					if(a[j]>a[i]&&a[i]>a[j]/2)
					{
						cost=(cost+1)%mod;
						break;
					}
				}
			}
			cout<<ans<<endl;
			
		}
		else if(cc==18)
		{
			cout<<pow2[n]<<endl;
		}
		else 
		{
			int ans=0;
			int key=0;
			
			for(int key=0;key<=(1<<n)-1;key++)
			{
				bool ok=1;
				int tmp=m;
				for(int i=1;i<=n;i++)
					candy[i].a=a[i];
				for(int i=1;i<=n;i++)
				{
					candy[i].w=(key&(1<<(i-1))? 2ll:1ll);
				}
				sort(candy+1,candy+n+1);
				int pre=0;
				while(!q.empty())
				{
					q.pop();
				}
				for(int i=1;i<=n;i++)
				{
					if(tmp==0)break;
					if(candy[i].w>tmp)
					{
						if(!pre)pre=candy[i].a;
					}
					else 
					{
						if(candy[i].w==1)q.push(candy[i].a);
						tmp-=candy[i].w;
					}
				}
				int tot1=0;
				int cnt=0;
				if(!q.empty())
				{
					tot1+=q.front();
					q.pop();
					cnt+=1;
				}
				if(!q.empty())
				{
					tot1+=q.front();
					q.pop();
					cnt+=1;
				}
				if(cnt+tmp>=2&&pre>tot1)
				{
					ok=0;
				}
				ans+=ok;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
//10：17
