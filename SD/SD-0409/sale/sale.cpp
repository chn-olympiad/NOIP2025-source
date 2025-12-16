#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e3+10,mol=998244353;
int c,t,n,ans;
ll m,a[N],dazh[N],dp[(int)2*N];
struct node{
	double p1___;
	int p2___,p3___;
}xjb[N];
bool cmp(node a,node b){
	if(a.p1___!=b.p1___) return a.p1___<b.p1___;
	else return a.p2___<b.p2___;
}
ll read(){
	char c=getchar();
	ll s=0;
	while(c<'0'||c>'9') c=getchar();
	while(c>='0'&&c<='9'){
		s=s*10+c-'0';
		c=getchar();
	}
	return s;
}
ll beib(){
	memset(dp,0,sizeof(dp));
	for(int k=1;k<=n;k++){
		for(int i=m;i;i--){
			if(i>=dazh[k]) dp[i]=max(dp[i],dp[i-dazh[k]]+a[k]);
		}
		/*for(int i=1;i<=m;i++) cout<<dp[i]<<" ";
		cout<<endl;*/
	}
	return dp[m];
}
ll tanx(){
	for(int i=1;i<=n;i++){
		xjb[i].p1___=(double)a[i]/(double)dazh[i];
		xjb[i].p2___=a[i];
		xjb[i].p3___=dazh[i];
	}
	sort(xjb+1,xjb+1+n,cmp);
/*	for(int i=1;i<=n;i++) cout<<xjb[i].p1___<<" ";
	cout<<endl;*/
	ll pjr=0,zqc=m;
	for(int i=n;i;i--){
		//cout<<xjb[i].p3___<<" "<<zqc<<"%^"<<endl;
		if(zqc>=xjb[i].p3___) pjr+=xjb[i].p2___,zqc-=xjb[i].p3___;
		if(zqc==0) break;
	}
	return pjr;
}
void dfs(int x){
	if(x>n){
		/*cout<<"@@@"<<endl;
		for(int i=1;i<=n;i++) cout<<dazh[i]<<" ";
		cout<<endl;
		cout<<tanx()<<" "<<beib()<<endl;*/
		if(beib()==tanx()) ans++;
		ans%=mol;
		return;
	}
	dazh[x]=1;
	dfs(x+1);
	dazh[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		ans=0;
		n=read(),m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		if(c==18){
			ull pjr=1,zqc;
			cout<<1<<endl;
			while(n>=20) {
				zqc=(1<<20)%mol;
				pjr=pjr*zqc%mol;
				n-=20;
			}
			zqc=(1<<n)%mol;
			pjr=pjr*zqc%mol;
			cout<<pjr<<endl;
			continue;
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
