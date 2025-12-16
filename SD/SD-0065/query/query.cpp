#include<bits/stdc++.h>
#define F(i,a,b) for(ll i=a;i<=b;i++)
#define R(i,a,b) for(ll i=a;i>=b;i--)
using namespace std;
typedef __int128 ll;
const ll N=1e5+7;
ll mod=1;
ll n,a[N],m,p[4007][4007],s[N],val[N],c[N],tot,len,l[N],r[N];
struct SEG{
	ll mx;
}t[N];
inline ll lowbit(ll x){
	return x&(-x);
}
inline ll fr(){
	ll s=0,k=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') k=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=(s<<3)+(s<<1)+ch-'0';
		ch=getchar();
	}
	return s*k;
}
inline ll fumax(ll a,ll b){
	return a>b?a:b;
}
inline ll fumin(ll a,ll b){
	return a<b?a:b;
}
inline void fw(ll x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) fw(x/10);
	putchar((x%10)+'0');
}
inline void pushup(ll k){
	t[k].mx=max(t[k<<1].mx,t[k<<1|1].mx);
}
inline void update(ll now_l,ll now_r,ll l,ll r,ll k,ll q){
	if(now_l==now_r){
		t[k].mx=max(t[k].mx,q);
		return ;
	}
	ll mid=(now_l+now_r)>>1;
	if(l<=mid) update(now_l,mid,l,r,k<<1,q);
	if(r>mid) update(mid+1,now_r,l,r,k<<1|1,q);
	pushup(k);
}
inline ll query(ll now_l,ll now_r,ll l,ll r,ll k){
	if(l<=now_l&&r>=now_r){
		return t[k].mx;
	}
	ll mid=(now_l+now_r)>>1,ans=-1e18;
	if(l<=mid) ans=max(ans,query(now_l,mid,l,r,k<<1));
	if(r>mid) ans=max(ans,query(mid+1,now_r,l,r,k<<1|1));
	pushup(k);
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	F(i,1,64) mod*=2;
	n=fr();
	F(i,1,n) a[i]=fr(),s[i]=s[i-1]+a[i];
	m=fr();
	F(i,1,m){
		l[i]=fr(),r[i]=fr();
	}
//	F(i,1,n){
//		F(j,1,n) p[i][j]=-1e18;
//	}
	F(i,1,n){
		ll sz=i;
//		fw(i),putchar(' ');
//		fw(c[i]),putchar('\n');
		F(j,0,n*8) val[j]=-1e18,t[j].mx=-1e18;
//		cout<<"yaya!";
		F(j,sz,n){
			val[j]=s[j]-s[j-sz];
//			fw(val[j]),putchar(' ');
			update(1,n,j,j,1,val[j]);
		}
//		putchar('\n');
		F(j,1,n){
			p[i][j]=query(1,n,j,fumin(n,j+sz-1),1);
//			cout<<"gagaga:";
//			fw(i),putchar(' ');
//			fw(j),putchar(' ');
//			fw(p[i][j]),putchar('\n');
		}
	}
	F(i,1,m){
		ll ans=0;
		F(j,1,n){
			ll mxx=-1e18;
			F(k,l[i],r[i]){
				mxx=fumax(mxx,p[k][j]);
			}
			ans=ans^((((j*mxx)%mod)+mod)%mod);
		}
		fw(ans);
		putchar('\n');
	}
	return 0;
}
