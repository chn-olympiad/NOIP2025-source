#include<bits/stdc++.h>
#define N 5005
#define M 998244353
#define ll long long
using namespace std;
typedef struct{
	int xjb,a,fa;
}cANDY;
cANDY a[N],aa[N];
bool cmp(cANDY a,cANDY b){return a.xjb==b.xjb?a.a>b.a:a.xjb>b.xjb;}
bool b[N];
int c,t,n,m,xans,ans,oo;
void X(int m){
	for(int i=0;i<n;i++)aa[i].a=a[i].a,aa[i].fa=a[i].fa,aa[i].xjb=a[i].xjb;
	sort(aa,aa+n,cmp);
//	for(int i=0;i<n;i++){
//		cout<<aa[i].a<<' '<<aa[i].fa<<' '<<aa[i].xjb<<'\n';
//	}
//	cout<<'\n';
	for(int i=0;i<n;i++){
		if(m>aa[i].fa){
			m-=(aa[i].fa+1);
			xans+=aa[i].a;
		}
	}
} 
void dfs(int m,int v){
	ans=max(ans,v);
	if(m==0)return;
	for(int i=0;i<n;i++){
		if((!b[i])&&(a[i].fa<m)){
			b[i]=1;
			dfs(m-a[i].fa-1,v+a[i].a);
			b[i]=0;
		}
	}
}
void solve1to5(){//boom!
	for(int i=0;i<(1<<n);i++){
		for(int j=0;j<n;j++){
			a[j].fa=(i>>j)&1;
			if(a[j].fa)a[j].xjb=2*a[j].a;
			else a[j].xjb=a[j].a;
		}
		ans=0;
		dfs(m,0);
		xans=0;
		X(m);
		if(xans==ans)oo++;
	}
	cout<<oo<<'\n';
}
int qp(ll a,int b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%M;
		a=a*a%M;
		b<<=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;oo=0;
		for(int i=0;i<n;i++)cin>>a[i].a;
		if(0<=c&&c<=5)solve1to5();
		//else if(7<=c&&c<=9)solve7_9();
		else{
			cout<<qp(2,n)<<'\n';
		}
	}
	return 0;
}
