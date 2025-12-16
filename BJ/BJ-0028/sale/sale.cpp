// And in that light, I found deliverance.
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define fi first
#define se second
#define mkp make_pair
#define pub push_back
#define all(x) x.begin(),x.end()
#define Cl(x) memset(x,0,sizeof(x))
const int DC=1;
const ll mod=998244353;
const int N=0;
ll gcd(ll a,ll b){return b?gcd(b,a%b):a;}
ll qpow(ll a,ll b,ll p=mod){ll s=1;for(;b;b>>=1,a=a*a%p)if(b&1)s=s*a%p;return s;}

int n,m;
int a[5005];
struct nd{int v,id,w;}b[10005];
ll fc[5005],ifc[5005];
ll C(ll n,ll m){return n<m||m<0?0:fc[n]*ifc[m]%mod*ifc[n-m]%mod;}
ll calc(int p,int c,int M){return C(c,M-p);}

void __INIT__(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
void __SOLVE__(){
	cin>>n>>m;
	fc[0]=1;
	for(int i=1;i<=n;i++)fc[i]=fc[i-1]*i%mod;
	ifc[n]=qpow(fc[n],mod-2);
	for(int i=n;i;i--)ifc[i-1]=ifc[i]*i%mod;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[2*i-1]={a[i],i,1};
		b[2*i]={a[i],i,2};
	}
	sort(b+1,b+2*n+1,[&](nd A,nd B){return A.v*B.w==B.v*A.w?A.v>B.v:A.v*B.w>B.v*A.w;});
	int p=0,c=0;
	ll ans=0;
	for(int i=1;i<=2*n;i++)if(b[i].w==1){
		int cnt=0,xcnt=0,k=i;
		for(int j=i+1;j<=2*n;j++)xcnt+=b[j].w==1;
		for(int j=i+1;j<=2*n;j++)if(b[j].w==2){
			if(b[j].v<=b[i].v)break;
			ll f=calc(p+cnt,c-1,m-2);
			while(k<2*n&&(b[k+1].w==2||b[k+1].v>=b[j].v-b[i].v))xcnt-=b[++k].w==1;
			(ans+=f*qpow(2,xcnt))%=mod;
			++cnt;
		}
		c++;
	}else p++;
	cout<<(qpow(2,n)+mod-ans)%mod<<"\n";
	// cerr<<"hi\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	__INIT__();
	int T;DC?cin>>T>>T,1:T=1;
	while(T--)__SOLVE__();
	return 0;
}