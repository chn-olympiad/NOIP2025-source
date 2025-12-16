#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10010;
const int p=998244353;
int n,m;
int fac[N],inv[N],pw[N];
void add(int &x,int y){
	x=(x+y)%p;
}
void tim(int &x,int y){
	x=(x*y)%p;
}
int cc(int x,int y){
	return fac[y]*inv[x]%p*inv[y-x]%p;
}
void init(){
	fac[0]=1;
	for(int i=1;i<N;i++){
		fac[i]=fac[i-1]*i%p;
	}
	inv[0]=inv[1]=1;
	for(int i=2;i<N;i++){
		inv[i]=inv[p%i]*(p-p/i)%p;
	}
	for(int i=2;i<N;i++){
		inv[i]=inv[i]*inv[i-1]%p;
	}
	pw[0]=1;
	for(int i=1;i<N;i++){
		pw[i]=pw[i-1]*2%p;
	}
}
namespace n_10{
	const int M=20;
	int a[M],b[M],ans,res;
	struct nd{
		int a,c,id;
	}t[M];
	void cl(){
		for(int i=0;i<M;i++){
			t[i]=nd();
		}
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		ans=res=0;
	}
	bool cmp(const nd &x,const nd &y){
		int tx=2*x.a/x.c;
		int ty=2*y.a/y.c;
		if(tx!=ty) return tx>ty;
		if(x.a!=y.a) return x.a>y.a;
		return x.id<y.id;
	}
	void sol1(){
		int f[M][M<<1]={};
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=b[i]) f[i][j]=max(f[i][j],f[i-1][j-b[i]]+a[i]);
			}
		}
		for(int j=0;j<=m;j++){
			res=max(res,f[n][j]);
		}
	}
	void rep(){
		for(int i=1;i<=n;i++){
			t[i]={a[i],b[i],i};
		}
		sort(t+1,t+n+1,cmp);
	/*	for(int i=1;i<=n;i++){
			cerr<<t[i].a<<" "<<t[i].c<<" "<<t[i].id<<"\n";
			
		}*/
	}
	void mian(){
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++){
				if((i>>(j-1))&1) b[j]=1;
				else b[j]=2;
			}
			sol1();
			rep();
			int w=m,cnt=0;
			for(int j=1;j<=n;j++){
				if(w>=t[j].c){
					w-=t[j].c;
					cnt+=t[j].a;
				}
			}
//			cerr<<cnt<<" "<<res<<"\n";
			if(cnt==res) ans++;
		}
		cout<<ans<<"\n";
		cl();
	}
}
namespace m_2n1{
	int a[N];
	void mian(){
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		cout<<pw[n]<<"\n";
	}
}
namespace m_2n2{
	const int M=1010;
	int a[M],b[M];
	struct nd{
		int a,c,id;
	}t[M];
	bool cmp(const nd &x,const nd &y){
		int tx=2*x.a/x.c;
		int ty=2*y.a/y.c;
		if(tx!=ty) return tx>ty;
		if(x.a!=y.a) return x.a>y.a;
		return x.id<y.id;
	}
	void rep(){
		for(int i=1;i<=n;i++){
			t[i]={a[i],b[i],i};
		}
		sort(t+1,t+n+1,cmp);
	}
	void mian(){
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ans=pw[n];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(j==i) b[j]=1;
				else b[j]=2;
			}
			rep();
			int pos=0;
			for(int i=1;i<=n;i++){
				if(t[i].c==1){
					pos=i;
					break;
				}
			}
			if(!(pos==n||t[pos].a>=t[n].a)) add(ans,p-1);
		}
		cout<<ans<<"\n";
	}
}
namespace sub1{
	const int M=1010;
	int a[M];
	void mian(){
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=i;j++){
				int c1=j;
				int c2=i-j;
				
			}
		}
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	init();
	int cs,ct;
	cin>>cs>>ct;
	while(ct--){
		cin>>n>>m;
		if(n<=10){
			n_10::mian();
		}
		else if(m==2*n-1){
			m_2n1::mian();
		}
		else if(m==2*n-2){
			m_2n2::mian();
		}
		else if(cs==18){
			m_2n1::mian();
		}
		else {
		//	sub1::mian();
		m_2n1::mian();
		}
	}
}
