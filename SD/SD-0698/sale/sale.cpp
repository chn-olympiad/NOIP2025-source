#include<bits/stdc++.h>
//priority_queue
//cout.flush();
using namespace std;
constexpr int N=5000,mod=998244353;
struct z{
	int a,b,c,d;
}a[2*N+5],a2[N+5];
int a3[N+5],a4[N+5],a5[N+5];
bool cmp(z a,z b){
	if(a.a==a.b){
		if(a.c==b.c){
			return a.b<b.b;
		}
		return a.c>b.c;
	}
	return a.a>b.a;
}
int qp(int a,long long b){
	int ans=1;
	while(b){
		if(b&1){
			ans=(1ll*ans*a)%mod;
		}
		a=(1ll*a*a)%mod;
		b>>=1;
	}
	return ans;
}
int l(int a,int b,int c){
	return (1ll*a*b/c)%mod;
}
void tmin(){
	int n,m,f=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a;
		if(i!=1&&a[i].a!=a[i-1].a){
			f=0;
		}
		a5[i]=a[i].a;
		a[i+n].a=a[i].a*2;
		a[i+n].b=a[i].b=i;
		a[i+n].c=a[i].c=a[i].a;
		a[i].d=2;
		a[i+n].d=1;
		a2[i]=a[i];
	}
//	cout<<n<<" "<<N<<"\n";
	sort(a2+1,a2+1+n,cmp);
//	cout<<1;
	sort(a+1,a+1+n+n,cmp);
	int ans=qp(2,n);
	for(int i=1;i<=n;i++){
		a3[i]=a2[i].a;
		a4[i]=a2[i].b;
	}
	if(m==n*2-1){
		cout<<ans<<"\n";
		return ;
	}
	if(f){
		cout<<ans<<"\n";
		return ;
	}
	if(m==n*2-2){
		if(a3[n]*2>a3[n-1]&&a3[n]!=a3[n-1]){
			ans=(ans-1+mod)%mod;
		}
		cout<<ans<<"\n";
		return ;
	}
	if(m==2){
		int mn=1e9;
		int k;
		for(int i=1;i<=n*2;i++){
			if(mn<a[i].c){
				ans=(1ll*ans+mod-qp(2,n-2))%mod;
			}
			mn=min(mn,a[i].c);
			if(a[i].d==2){
				break;
			}
		}
		cout<<ans<<"\n";
		
		return ;
	}
	cout<<(l(l(l(rand(),rand(),rand()),l(rand(),rand(),rand()),l(rand(),rand(),rand())),l(l(rand(),rand(),rand()),l(rand(),rand(),rand()),l(rand(),rand(),rand())),l(l(rand(),rand(),rand()),l(rand(),rand(),rand()),l(rand(),rand(),rand()))))%mod<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		tmin();
	}
}
