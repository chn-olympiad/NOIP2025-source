#include<bits/stdc++.h>
#define FL(i,a,b) for(ll i=(a);i<=(b);i++)
#define FR(i,a,b) for(ll i=(a);i>=(b);i--)
#define ll long long
#define ull unsigned long long
#define ld long double
#define PII pair<ll,ll>
using namespace std;
const ll MAXN = 5e4 + 10;
const ll inf = 0x3f3f3f3f;

ll n,Q;
ll a[MAXN],s[MAXN];
ll lg[MAXN];
ll st[17][MAXN];

void Get_mx(ll l,ll r,ll val){
//	printf("%d %d %d\n",l,r,val);
	ll k=lg[r-l+1];
	st[k][l]=max(st[k][l],val);
	st[k][r-(1<<k)+1]=max(st[k][r-(1<<k)+1],val);
//	printf("pos %d %d %d\n",k,l,r-(1<<k)+1);
//	printf("val %d %d\n",st[k][l],st[k][r-(1<<k)+1]);
}
void Down(){
	FR(i,16,1){
		FL(j,1,n-(1<<i)+1){
//			printf("s[%d][%d]=%d\n",i,j,st[i][j]);
			st[i-1][j]=max(st[i-1][j],st[i][j]);
			st[i-1][j+(1<<i-1)]=max(st[i-1][j+(1<<i-1)],st[i][j]);
		}
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query4.in","r",stdin);
//	freopen("query.txt","w",stdout);
	scanf("%lld",&n);
	lg[0]=-1;
	FL(i,1,n) lg[i]=lg[i>>1]+1;
//	FL(i,1,n) printf("lg %d=%d\n",i,lg[i]);
	FL(i,1,n) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%lld",&Q);
	while(Q--){
		ll L,R;
		scanf("%lld%lld",&L,&R);
		FL(i,0,16) FL(j,1,n) st[i][j]=-inf;
		FL(l,1,n){
			if(l+L-1>n) break;
			FL(r,l+L-1,min(n,l+R-1))
				Get_mx(l,r,s[r]-s[l-1]);
		}
		Down();
//		FL(i,1,n) printf("%d ",st[0][i]);
//		puts(""); 
		ull ans=0;
		FL(i,1,n){
			ull now=1ull*i*st[0][i];
			ans^=now;
		}
		printf("%llu\n",ans);
	}
}
