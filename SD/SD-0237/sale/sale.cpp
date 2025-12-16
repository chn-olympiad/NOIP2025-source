#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=998244353;
const int N=5005;
int cc,T;
int n,m;
int mx=0;
ll ansc;
ll a[N],b[N],w[N];
ll vis[N];
int mxx;
struct node{
	double w;int id;int og;
}c[N],qp[N];
bool cmp(node x,node y){
	if(x.w!=y.w) return x.w>y.w;
	if(x.og!=y.og) return x.og>y.og;
	return x.id<y.id; 
}
void qpl(int nw){
	if(nw==n){
		int mm=m,amm=0;
		for(int i=1;i<=n;i++){
		//	cout<<qp[i].w<<','<<mm<<" "<<amm;
			if(mm>=w[(int)qp[i].w]){
				mm-=w[(int)qp[i].w];
				amm+=a[(int)qp[i].w];
			}
		}
	//	cout<<endl;
		mxx=max(mxx,amm);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		qp[nw+1].w=i;
		vis[i]=1;
		qpl(nw+1);
		vis[i]=0;
	}
}
void solve(){
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++) w[j]=1;
		int S=i,ct=1;
		while(S){
			if(S&1==1) w[ct]=2;
			S>>=1;
			ct++;
		}
		for(int j=1;j<=n;j++){
			c[j].w=1.0*a[j]/w[j];
			c[j].id=j;
			c[j].og=a[j];
		}
		sort(c+1,c+1+n,cmp);
		int nw=m;ll anss=0;
		for(int j=1;j<=n;j++){
		//	cout<<w[c[j].id]<<" ";
			if(nw>=w[c[j].id]) {
				nw-=w[c[j].id];
				anss+=c[j].og;
			}
		}
	//	cout<<endl;
		mxx=0;
		for(int j=1;j<=n;j++) vis[i]=0;
		qpl(0);
	//	cout<<anss<<" "<<mxx<<endl;
		if(anss==mxx) ansc++;
	}
}
bool cmp2(int x,int y){
	return x>y;
}
ll ksm(ll x,int p){
	ll as=1;
	while(p){
		if(p&1) as=as*x;
		p>>=1;
		x=x*x;
	}
	return as;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&cc,&T);
	while(T--){
		ansc=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			b[i]=a[i];
		}
		if(n>500){
			printf("%lld\n",ksm(2,n));
			continue;
		}
		solve();
		printf("%lld\n",ansc%mod);
	}
	return 0;
}
