#include<bits/stdc++.h>
#define mkp make_pair
using namespace std;

typedef long long ll;
const int maxn=5000+9;
const int MOD=998244353;

int c,t;
int n,m;
int a[maxn];

ll ans=0;
void init()
{
	ans=0;
	return ;
}

ll qp[maxn]; //n<=5000 只用算2^5000 就够用 
void cal_qp()
{
	ll num=1;
	for(int i=0;i<=5000+2;++i)
	{
		qp[i]=num;
		num=num*2%MOD;
	}
}

bool cmp_sm(int &tmp1,int &tmp2)
{
	return tmp1>tmp2;
}

void solveA()
{
	printf("%lld\n",qp[n]);
}

void solveM2()
{
	a[0]=0;
	sort(a+1,a+1+n);
	
	//选a[n]在下 枚举a[n]/2大的数（会优先选） 
	ans+=qp[n-1];
	for(int i=n-1;2*a[i]>a[n] && i>=1; --i)
	{
		//找配对 ak+ai<an 
		int k=lower_bound(a+1,a+1+i, a[n]-a[i])-a-1; //找到最大k（k在i左边）
		
		// k & k左边 放/不放在上 qp[k]为错误配对 
		ans-=qp[k]; //当k=1 有一种情况可以 即上面只放a[i] 
		
		//printf("i=%d k=%d\n",i,k);
	}
	
	//a[n]一定在上 一定正确策略  ans-=pq[n-1]
	ans+=qp[n-1];
	
	ans=(ans%MOD+MOD)%MOD;
	printf("%lld\n",ans);
}

void solveB()
{
	;
}

void get(int now)
{
	priority_queue<int>up;
	priority_queue<int>down;
	for(int i=1;i<=n;++i)
	{
		if((now>>(i-1))&1) //这在上
			up.push(a[i]);
		else
			down.push(a[i]); 
	}
	
	int last=0;
	int nowm=m;
	int get1=up.empty()? 0 : up.top();
	int get2=down.empty()? 0 : down.top();
	while(nowm>1)
	{
		if(get1==0 && get2==0)
		{
			++ans;
			return ;
		}
		if(get1*2>get2) //相等则下面 
		{
			last=get1;
			up.pop();
			get1=up.empty()? 0 : up.top(); 
			nowm-=1;
		}
		else
		{
			down.pop();
			get2=down.empty()? 0 : down.top();
			nowm-=2;
		}
	}
	
	if(nowm==0)
		++ans;
	else
	{
		int get1=up.empty()? 0 : up.top();
		int get2=down.empty()? 0 : down.top();
		//printf("last=%d get1=%d get2=%d \n",last,get1,get2); 
		if((2*get1<=get2)&&last&&last+get1<get2) //正准备去下面 之前取上面 且取得不值
			return ;
		else
			++ans; //取得值 
	}
	return ;
}

void dfs(int u,int now)
{
	if(u==n)
	{
		//printf("now=%d\n",now);
		get(now);
		return ;
	}
	now=now<<1;
	dfs(u+1,now);
	now=now|1;
	dfs(u+1,now);
}

void solveBF()
{
	dfs(0,0);
	printf("%lld\n",ans%MOD);
}

void solve()
{
	;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cal_qp();
	
	scanf("%d %d",&c,&t);
	
	++t;
	while(--t)
	{
		scanf("%d %d",&n,&m);
		init();
		for(int i=1;i<=n;++i)
			scanf("%d",&a[i]);
			
		if(c==18)
			solveA();
		else if(m==2)
			solveM2();
		else if(n<=10)
			solveBF();
		else if( (c>=10&&c<=12) || (c>=19&&c<=20) )
			solveB();
		else
			solve();
	}
	
	return 0;
}
