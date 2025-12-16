#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
#define qwq Ff472130
#define ll long long
#define f(i,l,r) for (int i=l;i<=r;i++)
#define F(i,r,l) for (int i=r;i>=l;i--)
const int N=1e3+10;
const ll inf=1e18+10;
const int mod=998244353;

inline ll qpow(ll a,int b) {
	ll res=1;
	while (b) {
		if (b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

inline void read(int &x) {
    x=0;
    char ch=getchar();
    while (ch<48) ch=getchar();
    while (ch>=48) x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
}

int n,m;
ll a[N],pw[N],fac[N];
ll C[N][N];

inline void init(int n) {
	pw[0]=1;fac[0]=1;
	f(i,1,n) {
		pw[i]=pw[i-1]*2%mod;
		fac[i]=fac[i-1]*i%mod;
	}
	n=1000;
	memset(C,0,sizeof(C));
//	printf("%lld\n",C[0][0]);
	C[0][0]=1;
	f(i,1,n) {
		C[i][0]=1;
		f(j,1,i) {
//			printf("%d %d %lld %lld\n",i-1,j,C[i-1][j],C[i-1][j-1]);
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
}

struct Code_m_2 {
	inline void calc(int x,int y,ll &ans) {
		if (x==n||y==n) return;
		if (a[y]<=a[n]/2) return;
		if (x) ans=(ans+pw[x-1])%mod;
		else ans++;
	}

	inline void solve() {
		read(n);read(m);
		f(i,1,n) scanf("%lld",&a[i]),a[i]*=2;
		sort(a+1,a+1+n);
		ll ans=0;
		f(i,1,n) {
			calc(0,i,ans);
			int L=lower_bound(a+1,a+1+n,a[n]/2)-a;
			f(j,max(L,i+1),n) {
				if (a[i]+a[j]>=a[n]) break;
				calc(i,j,ans);
			}
		}
		printf("%lld\n",(pw[n]-ans%mod+mod)%mod);
	}
	inline void Ff(int T) {while (T--) solve();}
}tmp1;

struct Code2 {
	int w[100],ans;
	ll dp[100][100];

	struct Node{ll a,d,w;}p[100];

	inline void calc() {
		f(i,1,n) p[i]={a[i],a[i]/w[i],w[i]};
		sort(p+1,p+1+n,[](Node x,Node y){return (x.d!=y.d)?(x.d>y.d):(x.a>y.a);});
		ll res=0,now=m,mx=0;
		f(i,1,n) {
			if (now<p[i].w) continue;
			now-=p[i].w;
			res+=p[i].a;
		}
		f(i,0,n) f(j,0,m) dp[i][j]=-inf;
		dp[0][0]=0;
		f(i,1,n) f(j,0,m) {
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
			if (j>=p[i].w) dp[i][j]=max(dp[i][j],dp[i-1][j-p[i].w]+p[i].a);
		}
		f(i,0,m) mx=max(mx,dp[n][i]);
		if (res==mx) {
			ans++;
	//		f(i,1,n) printf("%d ",w[i]);
	//		puts("");
		}
//		else  {
//			;
//			f(i,1,n) printf("%d ",w[i]);
//			puts("");
//		}
	}

	inline void dfs(int now) {
		if (now==n+1) return calc(),void();
		w[now]=1;
		dfs(now+1);
		w[now]=2;
		dfs(now+1);
	}

	inline void solve() {
		ans=0;
		read(n);read(m);
		f(i,1,n) scanf("%lld",&a[i]),a[i]*=2;
		dfs(1);
		printf("%d\n",ans);
	}
	inline void Ff(int T) {while (T--) solve();}
}tmp2;

struct Code3{
    int mp[N];
    inline void solve() {
        read(n);read(m);
        f(i,1,n) scanf("%lld",&a[i]);
        sort(a+1,a+1+n);
        a[n+1]=mp[n+1]=0;
        F(i,n,1) {
            if (a[i]==a[i+1]) mp[i]=mp[i+1];
            else mp[i]=i;
        }
        ll ans=0;
        f(i,1,n) {
            f(j,1,n-i) {
                if (((j+1)&1)==(m&1)) continue;
                if (j+1>m) break;
                int lst=n-mp[i]-j,ml=m-j-1;
                if (ml/2>=lst) continue;
                ans+=C[n-i][j];
    //			printf("%d %d\n",n-i,j);
            }
    //		printf("%lld\n",ans);
        }
        printf("%lld\n",(pw[n]-ans%mod+mod)%mod);
    }
};

inline void sol22(int T) {
    while (T--) {
        read(n);read(m);
        f(i,1,n) scanf("%lld",&a[i]);
        printf("%lld\n",pw[n]);
    }
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init(5e3);
//	f(i,0,5) f(j,0,5) printf("C[%d][%d]=%lld\n",i,j,C[i][j]);
	int c,T;
	read(c),read(T);
	if (7<=c&&c<=9||c==14||c==15) return tmp1.Ff(T),0;
	else if (c<=5) return tmp2.Ff(T),0;
    else return sol22(T),0;
    return 0;
}


/*
m=2 9.54
solve m=2 10.25
solve C<=5 11.16
wosile
*/
