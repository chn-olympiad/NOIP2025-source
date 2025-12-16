//g++ x.cpp -o x -std=c++14 -O2 -Wall
/*
check these in the last 10min
1. long long?
2. array size?
3. freopen?
4. int128?
5. segtree 4*size,dynamic segtree 2*logn*size
6. RP++
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r,k) for(int i=l;i<=r;i+=k)
#define rrep(i,r,l,k) for(int i=r;i>=l;i-=k)
#define loop(i,st,ed,nxt) for(int i=st;i!=ed;i=nxt)
#define meow ios_base::sync_with_stdio(false),cin.tie(0);
constexpr int N=5005,mod=998244353;
int a[N],dp[N],id,fac[N],inv[N];
struct node{int x,y;}b[N];
int C(int n,int m){return fac[n]*inv[m]%mod*inv[n-m]%mod;}
int qpow(int x,int y)
{
	int res=1;
	for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;
	return res;
}
bool cmp(node A,node B)
{
	return A.x*B.y!=A.y*B.x?A.x*B.y>=A.y*B.x:A.x>=B.x;
}
void init()
{
}
void MEOW()
{
	int n,m,ans=0;
	cin>>n>>m;
	rep(i,1,n,1)cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	if(id==18||id==16||id==17)
	{
		cout<<qpow(2,n)<<'\n';
		return ;
	}
	if(id==10||id==11||id==12||id==19||id==20)
	{
		ans=qpow(2,n);
		fac[0]=1;
		rep(i,1,n,1)fac[i]=fac[i-1]*i%mod;
		inv[n]=qpow(fac[n],mod-2);
		rrep(i,n-1,0,1)inv[i]=inv[i+1]*(i+1)%mod;
		rep(i,1,n,1)//minium 2
		{
			rep(j,1,i-1,1)//maxinum 1
			{
				//[1,j) all 1,(j,i) 任意,(i,n] all 2
				//2...21aaaaaa1222222
				//1        i      j     n
				rep(k,0,i-j-1,1)//这么多1
				{
					if((n-i)+(i-j-k)>=m)continue;
					if((j+k)%2==m%2)continue;
					ans=(ans-C(i-j-1,k)+mod)%mod;
				}
			}
		}
		cout<<ans<<'\n';
		return ;
	}
	if(id==7||id==8||id==9||id==14||id==15)
	{
		int ans=qpow(2,n);
		rep(i,2,n,1)if(a[i]*2>a[1])
		{
			
			rep(j,i+1,n,1)if(a[i]+a[j]<a[1])//[1,i),(i,j)只能是2,[j,n]随便12
			{
				ans=((ans-qpow(2,n-j+1)+1+mod)%mod)%mod;
				break;
			}
			ans=(ans-1+mod)%mod;
		}
		cout<<ans<<'\n';
		return ;
	}
	rep(s,0,(1<<n)-1,1)
	{
		memset(dp,0,sizeof dp);
		rep(i,1,n,1)
		{
			b[i].x=a[i];
			b[i].y=((s>>(i-1))&1)+1;
			rrep(j,m,b[i].y,1)dp[j]=max(dp[j],dp[j-b[i].y]+b[i].x);
		}
		sort(b+1,b+n+1,cmp);
		int rest=m,sum=0;
		rep(i,1,n,1)
			if(b[i].y<=rest)rest-=b[i].y,sum+=b[i].x;
		if(sum==dp[m])
			++ans;
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	meow;
	int T=1;
	init();
	cin>>id>>T;
	rep(i,1,T,1)
	{
		MEOW();
	}
}
