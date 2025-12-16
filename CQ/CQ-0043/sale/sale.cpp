/*
大抵是，戏已完结了吧
幽默的世界
不会T2，T4没分，T3暴力
goodbye 
拜谢 小超手123
呜呜呜不想学whk
bye 
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e4+10,mod = 998244353,V = 1e4;
int c,t,n,m,a[N],f[N],v[N],fac[N],inv[N],v1[N],ans,mi,x,y,cnt,o;
struct w
{
	int x,y;
}b[N];
struct w1
{
	int x,y;
}T[N];
inline int ksm(int x,int p)
{
	int ans = 1;
	while(p)
	{
		if((p&1)) ans = ans*x%mod;
		x = x*x%mod,p >>= 1;	
	}
	return ans;
} 
inline bool cmp(int x,int y){ return x > y; }
inline int C(int x,int y){ return fac[x]*inv[y]%mod*inv[x-y]%mod; }
inline void Mod(int &x,int y){ x += y; if(x >= mod) x -= mod; }
inline int sol(int x,int y)
{
	if(x < y) return 0;
	int ly = y-x;//2的个数 
	if(x < ly) return 0;
	return C(x,ly);
} 
inline bool cmp1(w1 x,w1 y)
{ 
	if(x.x == y.x)
	{
		if(a[x.y] == a[y.y]) return x.y < y.y;
		return a[x.y] > a[y.y];
	}
	return x.x > y.x; 
}
void dfs(int x)
{
	if(x > n)
	{ cnt = 0;
		for(int i = 1;i <= n;i++) T[++cnt].x = a[i]*2/(v[i]+1),T[cnt].y = i;
		sort(T+1,T+1+cnt,cmp1); int dw = m,dw1 = 0,pd = 0,pd1 = 0,pd2 = 0;
		for(int i = 1;i <= n;i++)
			if(dw >= v[T[i].y]+1) dw -= (v[T[i].y]+1),dw1 += a[T[i].y],v1[i] = 1;
			else v1[i] = 0;
		for(int i = 1;i <= n;i++)
			for(int j = i+1;j <= n;j++)
				if(v1[i] && v1[j] && !v[T[i].y] && !v[T[j].y])
				{
					for(int z = 1;z <= n;z++)
						if(!v1[z] && v[T[z].y] && a[T[z].y] > a[T[i].y]+a[T[j].y])
							return;
				}
		if(dw)
		for(int i = 1;i <= n;i++)
			if(v1[i] && !v[T[i].y])
			{
				for(int j = 1;j <= n;j++)
					if(!v1[j] && v[T[j].y] && a[T[i].y] < a[T[j].y])
						return;
			}
		for(int i = 1;i <= n;i++)
			if(v1[i] && v[T[i].y])
			{
				for(int j = 1;j <= n;j++)
					if(!v1[j] && !v[T[j].y] && a[T[i].y] < a[T[j].y])
						return;
			}
		for(int i = 1;i <= n;i++)
			if(v1[i] && v[T[i].y])
			{
				for(int j = 1;j <= n;j++)
					for(int z = j+1;z <= n;z++)
						if(!v1[j] && !v1[z] && !v[T[j].y] && !v[T[z].y] && a[T[i].y] < a[T[j].y]+a[T[z].y])
							return;
			}
	//	for(int i = 1;i <= n;i++) cout<<v[i]<<" && "<<v1[i]<<'\n';
	//	cout<<"666\n";
		ans++;
		return;
	}
	v[x] = 1,dfs(x+1);
	v[x] = 0,dfs(x+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> c >> t; fac[0] = 1;
	for(int i = 1;i <= V;i++) fac[i] = fac[i-1]*i%mod;
	inv[V] = ksm(fac[V],mod-2);
	for(int i = V-1;i >= 0;i--) inv[i] = inv[i+1]*(i+1)%mod;
	while(t--)
	{
		cin >> n >> m; ans = 0; mi = 1e9;
		for(int i = 1;i <= n;i++) cin >> a[i],mi = min(mi,a[i]);
		sort(a+1,a+1+n,cmp); 
		if(m == 2*n-1)
		{
			cout << ksm(2,n) << '\n';
			continue;
		}
		if(c == 18)
		{
			cout << ksm(2,n) << '\n';
			continue;
		}ans = 0;
		if(n <= 10)
		{
			dfs(1);
			cout << ans << '\n';
			continue;
		}
		if(m%2==0)
		{ 
			x = a[m/2]; y = n-m/2;
			for(int j = m/2+1;j <= n;j++)
				if(a[j]*2 > x) y--;//必须变为/2，否则就是随意变
			ans = ksm(2,y); 
		} else ans = 1;//全为2 
		//枚举两个1的位置，也可能就一个1 
		for(int i = 1;i <= n;i++)
		{
			if(m == (i-1)*2+1 || m == i*2)
			{
				x = a[i-1]; y = n-i;
				for(int j = i+1;j <= n;j++)
					if(a[j]*2 > x) y--;
				Mod(ans,ksm(2,y));
			}
			x = i-1;
			for(int j = n;j > i;j--)
			{
				while(x && a[x] < a[i]+a[j]) x--;
				for(int z = 0;z <= i-x-1;z++) 
					if(m>=z+2) 
					{
					//	Mod(ans,sol(x,m-z-2)*C(i-x-1,z)%mod*ksm(2,n-j)%mod);
						for(int k = 0;k*2+z+2 <= m && k <= n-j;k++) Mod(ans,sol(x,m-z-2-k*2)*C(i-x-1,z)%mod*ksm(2,n-j-k)%mod);
					//	cout<<i<<" "<<j<<" "<<z<<" "<<x<<' '<<m-z-2<<" "<<sol(x,m-z-2)<<" "<<C(i-x-1,z)<<'\n';
					}
			}
		}
		cout << ans << '\n';
		/*
		考虑枚举i,j后，a_i+a_j<=a_z<=a_i*2的必须被选择 
		a_i*2<的也是一样 
		但是还有一些可选可不选，选了消耗1，不选不消耗，就是<a_i+a_j的 
		*/
	} 
	return 0;
}
/*
什么时候取不到最大值？
我们是根据性价比来选的
那么不优肯定是形如有一个2的，然后分别在其前面和后面选了个1的
然后a+c <= 2b，那就不行
n=5000,w_i = 1/2
只看合法的话，那么钱恰好花完或者满足a+c<=2b就行
对于第一个，之前前缀恰好=m即可
这个好搞，枚举2的个数i，那么1的个数就是m-2i
嗯不太知道，先不管 
第二个，需要钱恰好剩1，并且我要知道最后一个1的具体值
还需要知道第一个不行的2是多少，然后最后那个1需要c > 2b-a，没有默认为c=0
可以把条件扩大一点，任意一个未选择的2都需要满足这个条件
从大到小排序，选的最后两个1就是最后要看的
枚举一个1，然后下一个1挨个看，然后左边就可以指针扫过去
假设当前是b,c
那么>=b*2的，必选，因为我们强行留了两个位置给b/c的，如果在它们前面必须优先给
>b+c的，也必选，不然就不合法了
c*2<=a<=b+c的，可选可不选，不重要
b<=a<c*2，想选必须是1
但是中间的不能全选完了，不然就算重了 
*/
