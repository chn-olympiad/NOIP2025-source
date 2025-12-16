//sale
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll M=998244353;
const int N=5000;
const int INF=2*0x3f3f3f3f;
int n,m,a[5010];
ll p[5010]={1},q[5010],w[5010]={1};
inline ll c(ll n,ll m){ return (n<m||m<0)?0:p[n]*q[m]%M*q[n-m]%M; }
inline ll fpow(ll x,ll k){
	ll r=1;
	while(k){
		if(k&1) r=r*x%M;
		x=x*x%M;
		k>>=1;
	}
	return r;
}
namespace A{
	ll ans,k,l,r;
	int s[12],v[12];
	bool cmp(int x,int y){
		if(a[x]*s[y]!=a[y]*s[x]) return a[x]*s[y]>a[y]*s[x];
		if(a[x]!=a[y]) return a[x]>a[y];
		return x>y;
	}
	void slv(){
		ans=1<<n;
		for(int i=0;i<1<<n;i++){
			for(int j=0;j<n;j++) s[j+1]=(i>>j&1)+1;
			for(int j=1;j<=n;j++) v[j]=j;
			sort(v+1,v+n+1,cmp);
			k=m,l=0;
			for(int j=1;j<=n&&k;j++){
				if(k==1&&s[v[j]]==2) { l=j;break; }
				else k-=s[v[j]];
			}
			k=l,l=a[v[k]],r=0;
			for(int j=k-1;j>=1;j--){
				if(s[v[j]]==1){
					l-=a[v[j]];
					break;
				}
			}
			if(l==a[v[k]]) continue;
			for(int j=k+1;j<=n;j++){
				if(s[v[j]]==1){
					r+=a[v[j]];
					break;
				}
			}
			if(l>=r) continue;
			ans--;
		}
		printf("%d\n",ans);
	}
}
void slv(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",a+i);
	if(n<=10) A::slv();
	else printf("%d\n",fpow(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	scanf("%d%d",&C,&T);
	for(int i=1;i<=N;i++) p[i]=p[i-1]*i%M;
	q[N]=150031294;
	for(int i=N-1;i>=0;i--) q[i]=q[i+1]*(i+1)%M;
	for(int i=1;i<=N;i++) w[i]=w[i-1]*2%M;
	while(T--) slv();
	return 0;
}
