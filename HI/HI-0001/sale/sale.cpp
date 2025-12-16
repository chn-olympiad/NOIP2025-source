#include<bits/stdc++.h>

#include<cmath>

#define ll long long

#define ull unsigned long long

#define lll __int128

#define N 10010

#define For(i,a,b) for(register int i=a;i<=b;++i)

#define Rof(i,a,b) for(register int i=a;i>=b;--i)

#define ls x<<1

#define rs x<<1|1

#define lson ls,l,mid

#define rson rs,mid+1,r

#define pb push_back

#define mk make_pair

#define pque priority_queue

#define pii pair<ll,ll>

#define fi first

#define se second



using namespace std;

const ll mod=998244353;

ll a[N],p2[N],fac[N],inv[N],cnt[N];

ll T,n,m;



ll read(){

	ll x=0,f=1;char ch=getchar();

	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}

	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}

	return x*f;

} 

ll ksm(ll x,ll y){

	ll p=1;

	while(y){

		if(y&1) p=p*x%mod;

		x=x*x%mod;

		y>>=1;

	}

	return p;

}

ll C(int u,int v){

	if(u<v || u<0 || v<0) return 0;

	return fac[u]*inv[v]%mod*inv[u-v]%mod;

}

bool cmp(int x,int y){

	return x>y;

}

ll tot=0;

struct node{

	int x,y;

}c[N],d[N];

void sol1(){

	For(i,1,n) d[i]=c[i];

	sort(d+1,d+n+1,[&](node x,node y){return x.x*y.y==x.y*y.x?x.x>y.x:x.x*y.y>x.y*y.x;});

	ll mx=0,now=m,sum=0;

	For(i,1,n){

		if(now>=d[i].y){

			now-=d[i].y;

			sum+=d[i].x;

		}

	}

	For(i,0,(1<<n)-1){

		ll p=0,q=0;

		For(j,0,n-1){

			if((i>>j)&1) p+=d[j+1].x,q+=d[j+1].y;

			if(q<=m) mx=max(mx,p); 

		}

	}

	if(sum==mx) tot++;

}

void dfs(int x){

	if(x==n+1){

		sol1();

		return;

	}

	c[x].x=a[x];

	c[x].y=1;

	dfs(x+1);

	c[x].y=2;

	dfs(x+1);

}



void baoli(){

	For(i,1,n) a[i]=read(),cnt[i]=0;

	sort(a+1,a+n+1,cmp);

	For(i,1,n){

		For(j,1,i){

			if(a[j]>=2*a[i]) cnt[i]++;

		}

	}

	if(m==1){

		cout<<p2[n]<<endl;

		return;

	}

	//(a,1),(b,2),a<b

	tot=0;

	dfs(1);

	cout<<tot<<endl;

}

void sol(){

	For(i,1,n) a[i]=read(),cnt[i]=0;

	sort(a+1,a+n+1,cmp);

	For(i,1,n){

		For(j,1,i){

			if(a[j]>=2*a[i]) cnt[i]++;

		}

	}

	if(m==1){

		cout<<p2[n]<<endl;

		return;

	}

	//(a,1),(b,2),a<b

	ll ans=0;

	For(i,2,n){//a

		int r=i;

		For(j,1,i-1){//b

			if(a[j]>=2*a[i] || a[j]==a[i]) continue;

			ll p=i-2,q=m-2-(j-1);

			//cout<<i<<' '<<j<<' '<<p<<' '<<q<<endl;

			while(r<n && a[r+1]>=a[j]-a[i]) r++;

			ans=(ans+p2[n-r]*C(p,q))%mod;

		}

	}

	cout<<(p2[n]-ans+mod)%mod<<endl;

}



int main()

{

	freopen("sale.in","r",stdin);

	freopen("sale.out","w",stdout);

	p2[0]=1;

	For(i,1,N-1) p2[i]=p2[i-1]*2%mod;

	fac[0]=1;

	For(i,1,N-1) fac[i]=fac[i-1]*i%mod;

	inv[N-1]=ksm(fac[N-1],mod-2);

	Rof(i,N-2,0) inv[i]=inv[i+1]*(i+1)%mod;

	read(),T=read();

	while(T--){

		n=read(),m=read();

		if(n<=0) baoli();

		else sol();

	}

	return 0;

}

/*

0 1

5 4

246265333 244638229 387883731 1627104 222404964

*/
