#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lowbit(x) x&-x
#define pb push_back
inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-f;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10^48);
}
inline ll min(ll x,ll y){
	return x<y?x:y;
}
inline ll max(ll x,ll y){
	return x>y?x:y;
}
const int N=5005,mod=998244353;
inline ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
inline ll add(ll x,ll y){
	x+=y;
	if(x>=mod) x-=mod;
	else if(x<0) x+=mod;
	return x;
}
ll c,T=1,n,m,b[N],w[N],inv[N],invf[N],pre[N][N],z[N],lk,wyb[N];
ll dp[N];
unordered_map<ll,ll>mp;
struct node{
	ll x,y;
	bool operator <(const node& g) const {
		return x==g.x?y<g.y:x>g.x;
	}
}a[N];
inline ll C(ll x,ll y){
	return inv[x]*invf[y]%mod*invf[x-y]%mod;
}
inline void dfs(ll x){
	if(x>n){
		for(int i=1;i<=n;i++){
			z[i]=a[i].x;
			wyb[i]=w[i];
//			if(w[i]==1) z[i]*=2;
		}
		for(int i=1;i<=m;i++) dp[i]=0;
		for(ll i=1;i<=n;i++){
			for(ll j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+z[i]);
			}
		}
		for(int i=1;i<n;i++){
			for(int j=i+1;j<=n;j++){
				if(z[j]*(3-wyb[j])>z[i]*(3-wyb[i])||(z[j]*(3-wyb[j])==z[i]*(3-wyb[i])&&z[j]>z[i])){
					swap(z[i],z[j]);
					swap(wyb[i],wyb[j]);
				}
			}
		}
		ll mm=m,res=0;
		for(int i=1;i<=n;i++){
			if(mm>=wyb[i]){
				mm-=wyb[i];
				res+=z[i];
			}
		}
		if(res==dp[m]){
			lk++;
		}
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	T=read();
	b[0]=inv[0]=invf[0]=1;
	for(ll i=1;i<=5e3+1;i++){
		b[i]=b[i-1]*2%mod;
	}
	for(ll i=1;i<=5e3+1;i++){
		inv[i]=inv[i-1]*i%mod;
	}
	for(ll i=1;i<=5e3+1;i++){
		invf[i]=qpow(inv[i],mod-2);
	}
	for(ll i=0;i<=5e3+1;i++){
		for(ll j=0;j<=i;j++){
			if(i==0||j==0) pre[i][j]=1;
			else pre[i][j]=C(i,j);
//			if(j!=0&&i!=0) kl[i][j]=kl[i][j-1]+pre[i][j];
		}
	}
	
	while(T--){
		lk=0;
		mp.clear();
		n=read();
		m=read();
		ll ans=0;
		for(int i=1;i<=n;i++){
			a[i].x=read();
			a[i].y=i;
		}
		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++){
//			if(!mp[a[i].x]){
//				mp[a[i].x]=i;
//			}
//		}
		ll l=1,r=(m+1)/2;
		if(n<=10){
			dfs(1);
//			if(lk<0) lk+=mod;
			write(lk);
			putchar('\n');
			continue;
		}
		if(a[1].x==a[n].x||m>=2*n-2){
			write(b[n]);
			putchar('\n');
			continue;
		}
		if(a[n].x>5e8){
			for(ll i=m;i<=n;i++){
				ll x=C(i-1,i-m+1);
				ans=add(ans,x);
			}
			write(add(b[n],-ans));
			putchar('\n');
			continue;
		}
		for(ll i=r;i<=n;i++){
			for(ll j=l;j<i;j++){
				if(a[i].x*2>a[j].x){
					l=j;
					break;
				}
			}
			if(a[i].x*2<=a[i-1].x){
				l=i;
				continue;
			}
			ll x=0,p=mp[a[i].x];
			ll op=ans,k=1;
			for(ll j=1;2*(l-1)+(i-l-j)>=(m-2)&&j<=(i-l);j++){
//				x=b[n-r]*C(r-l,j-r+l)%mod*C(l-1,m-1-j-l)%mod;
				x=b[n-i]*pre[i-l][j]%mod*pre[l-1][m-1-i+j]%mod;
				ans=add(ans,x);
				if(p!=i&&j<=i-p){
					x=b[n-i]*pre[i-p][j]%mod*pre[l-1][m-1-i+j]%mod;
					ans=add(ans,-x);
//					write(x);
//					putchar(' ');
//					write(b[n-i]);
//					putchar(' ');
//					write(C(i-p,j));
//					putchar(' ');
//					write(C(l-1,m-1-i+j));
//					putchar('\n');
				}
				k++;
			}
			ll h=i+1;
//			write(k);
//			putchar('\n');
			for(ll j=l;j<i;j++){
				if(i-j<k) break;
				while(h<=n){
					if(a[j].x<=a[h].x+a[i].x) h++;
					else break;
				}
				for(ll lr=1;lr<=k;lr++){
					x=pre[i-j-1][lr]*(add(b[n-i],b[n-h+1]))%mod*pre[l-1][m-1-i+lr]%mod;
					ans=add(ans,-x);
				}
//				x=kl[i-j-1][k]*(add(b[n-i],b[n-h+1]))%mod*pre[l-1][m-1-i+j];
//				ans=add(ans,-x);
			}
//			write(ans-op);
//			putchar('\n');
		}
		write(b[n]-ans);
		putchar('\n');
	}
	return 0;
}
