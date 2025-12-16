#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=5e3+5,M=1e4+5,p=998244353;
int T=1,_;
int n,m,k;
i64 ans;
struct node{
	int a,id;
}b[N];
int a[N],id[N];
i64 qp(i64 x,i64 y){ i64 ret=1; for(;y;y>>=1,x=x*x%p) if(y&1) ret=ret*x%p; return ret; }
i64 F[N],inv[N],Finv[N];
void init(int n){
	for(int i=0;i<2;i++) F[i]=Finv[i]=inv[i]=1;
	for(int i=2;i<=n;i++){
		inv[i]=1ll*(p-p/i)*inv[p%i]%p;
		F[i]=F[i-1]*i%p;
		Finv[i]=Finv[i-1]*inv[i]%p;
	}
}
i64 C(i64 n,i64 m){ return F[n]*Finv[m]%p*Finv[n-m]%p; }
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>b[i].a,b[i].id=i;
	sort(b+1,b+1+n,[](node x,node y){
		if(x.a==y.a) return x.id<y.id;
		return x.a>y.a;
	});
	for(int i=1;i<=n;i++) a[i]=b[i].a,id[i]=b[i].id;
	if(m==1){
		cout<<qp(2,n)<<"\n";
		return;
	}
	k=m-2;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==j) continue;
			if(a[j]*2<=a[i]) continue;
			if(a[j]>=a[i]) continue;
			int s=0,s1=0;
			for(int l=j-1;l;l--) {
				if(l==i) continue;
				if(a[l]>=a[j]*2) s++;
				else{
					if(a[l]>=a[i]*2) s1++;
				}
			}
			if(s+j-1-(j>i)<k||k<s+s1) continue;
			i64 ss=0;
			for(int l=(k-(j-1)+(j>i));l<=s;l++){
				if(l*2+s1>k) continue;
				ss=(ss+C(s,l)*C(j-1-(j>i)-s-s1,k-l-s-s1)%p)%p;
			}
			int o=0;
			for(int l=j+1;l<=n;l++){
				if(a[j]+a[l]<a[i]) o++;
			}
			ans+=qp(2,o)*ss%p;
			ans%=p;
		} 
	}
	cout<<((qp(2,n)-ans)%p+p)%p<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	init(N-5);
	cin>>_>>T;
	while(T--) solve();
	return 0;
}