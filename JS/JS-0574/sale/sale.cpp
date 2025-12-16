#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;const ll _=998244353;
ll rd(){ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
ll C,T,n,M,a[5005],f[45];
struct dat{ll x,y;}b[5005];
bool operator <(dat a,dat b){ll u=a.x*b.y,v=b.x*a.y;return u==v?a.y>b.y:u<v;}
//pair<ll,ll> b[5005];
int main(){
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	C=rd();T=rd();
	while(T--){
		n=rd();M=rd();
		ll ans=0;
		F(i,1,n)a[i]=rd();
//		sort(a+1,a+n+1);
		if(n>18){ans=1;F(i,1,n)ans=ans*2%_;}
		else F(o,0,(1ll<<n)-1){
			F(j,1,n)b[j].x=1,b[j].y=a[j];
			F(j,0,n-1)if(o>>j&1)b[j+1].x=2;
			sort(b+1,b+n+1);
			ll p=0,m=M,u=0;
			memset(f,0,sizeof f);
			F(i,1,n)if(b[i].x<=m)m-=b[i].x,u+=b[i].y;
			F(i,1,n)for(ll j=M;j>=b[i].x;j--)
				f[j]=max(f[j],f[j-b[i].x]+b[i].y);
			if(u==f[M])ans++;
//			cout<<o<<" "<<u<<" "<<f[M]<<"\n";
//			F(i,1,n)cout<<"\t"<<b[i].x<<" "<<b[i].y<<"\n";
		}
		printf("%lld\n",ans);
	}return 0;
}
/*
#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;const ll _=998244353;
ll rd(){ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
//ll qp(ll a,ll b){ll w=1;
//	while(b){if(b&1)w=w*a%_;a=a*a%_;}
//	return w;
//}
ll T,n,m,z[5005],a[5005];
int C[2][5005],s[5005][5005];///////////
int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	C[0][0]=z[0]=1;
		F(i,0,5000)s[0][i]=1;
	F(i,1,5000){memset(C[i&1],0,sizeof C[i&1]);
//			if(i<10)printf("\t");
		C[i&1][0]=s[i][0]=1;
		F(j,1,i)C[i&1][j]=(C[(i&1)^1][j]+C[(i&1)^1][j-1])%_;
		F(j,1,5000)s[i][j]=(s[i][j-1]+C[i&1][j])%_;
//			if(i<10)F(j,0,10)printf("%d ",s[i][j]);
//			if(i<10)printf("\n");
	}F(i,1,5000)z[i]=z[i-1]*2%_;
	F(i,0,10){
		printf("\t");
		F(j,0,10)printf("%d ",s[i][j]);
		printf("\n");
	}
//	F(i,1,1e5)jc[i]=jc[i-1]*i%_,ny[i]=qp(jc[i],_-2);
	rd();T=rd();
	while(T--){n=rd();m=rd();
		F(i,1,n)a[i]=rd();
		sort(a+1,a+n+1,greater<ll>());
		ll ans=0;
//		F(i,1,min(n,m))mx+=a[i];
//		if(m>n)F(i,0,m-n)ans=(ans+C(n,i))%_;
		if(m>n)printf("%d\n",s[n][m-n]);
		else{ll l=-1,r=-1;
			F(i,1,n)if(a[i]==a[m]){r=i;if(l==-1)l=i;}
			printf("%d %d\n",l,r);
			printf("%lld\n",z[n-r]*s[r-l+1][m-l+1]%_);
		}printf("%lld\n",ans);
	}return 0;
}
*/
