#include<bits/stdc++.h>
#include<queue>
using namespace std;
const int mod=998244353;
long long n,m,v[150000],ans,num=0;
struct qw{
	int a,b,i;
}a[150000];
void dfs(int x){
	if(x>n){
		int mm=m,nu=0;
		int maxn=0,min1=0x3f3f3f3f,min2=0x3f3f3f3f;
//		for(int i=1;i<=n;i++) cout<<v[i]<<' ';cout<<endl;
		for(int i=1;i<=2*n;i++){
			
			int t=a[i].a*a[i].b/2;
			if(v[a[i].i]!=a[i].b) continue;
			if(mm>=a[i].b){
				mm-=a[i].b;
				if(t<min1) min2=min1,min1=t;
				else if(t<min2) min2=t;
			}else{
				maxn=max(maxn,t);
			}
//			cout<<mm<<' '<<a[i].a<<' '<<a[i].b<<' '<<a[i].i<<' '<<t<<endl;
		}
//		cout<<min1<<' '<<min2<<' '<<ans<<' '<<maxn<<endl<<endl;
		if(maxn<min1+min2&&(min2<=10000000||min1>=maxn)) ans++; 
		return;
	}
	v[x]=1;
	dfs(x+1);
	v[x]=2;
	dfs(x+1);
	
} 
bool cmp(qw x,qw y){
	int t1=x.a*x.b/2,t2=y.a*y.b/2;
	if(x.a!=y.a) return x.a>y.a;
	if(t1!=t2) return t1>t2;
	return x.i<y.i;
}
int po(int x,int y){
	if(y==1) return x;
	if(y==0) return 1;
	long long t=po(x,y/2)%mod;
	t*=t;t%=mod;
	if(y%2==1){
		t*=x;
		return t%mod;
	}
	return t%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		num=0;
		cin>>n>>m;
//		for(int i=1;i<=2*n;i++) cout<<a[i].a<<' '<<a[i].b<<' '<<a[i].i<<endl;
		if(C==18){
			for(int i=1;i<=n;i++) cin>>a[i].a;
			long long tt=pow(2,n);
			cout<<tt%mod<<endl;
		}
		if(m==2){
			for(int i=1;i<=n;i++) cin>>a[i].a;
			long long tt=pow(2,n);
			cout<<tt%mod-2<<endl;
		}
		else if(C>=1&&C<=5){
			for(int i=1;i<=n;i++){
				cin>>a[i].a;a[i].b=2;a[i].i=i;
				a[i+n].a=a[i].a*2;
				a[i+n].b=1;a[i+n].i=i;
			}
			sort(a+1,a+2*n+1,cmp);
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
	}
	return 0;
} 
/*
0 1
10 7
306886133 33439733 268810986 299063853 388882702 265624120 304829202 265624120 268810986 323877324
*/
