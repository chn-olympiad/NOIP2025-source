#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
const int mx=5e3+10;
int c,t;
int n,m;
int a[mx];
int w[mx];
int dp[mx][mx];
int ans=0;
struct node{
	int ind;
	int a,w;
	double pv;
}b[mx];

bool cmp(node x,node y){
	if(x.pv==y.pv){
		if(x.a==y.a) return x.ind<y.ind;
		return x.a>y.a;
	}
	return x.pv>y.pv;
}

bool check(){
	int k1=0; 
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			dp[i][j]=dp[i-1][j];
			if(j>=w[i])
				dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			k1=max(k1,dp[i][j]);
		}
	}
	for(int i=1;i<=n;i++){
		b[i]={i,a[i],w[i],double(a[i])/double(w[i])};
	}
	sort(b+1,b+n+1,cmp);
	int k2=0;
	int rest=m;
	for(int i=1;i<=n;i++){
		if(b[i].w<=rest){
			k2+=b[i].a;
			rest-=b[i].w;
		}
	}
	//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	//cout<<": ";
	//cout<<k1<<" "<<k2<<endl;
	if(k1==k2) return true;
	else return false;
}
void fz(int i){
	if(i==n+1){
		if(check()) ans++;
		return;
	}
	w[i]=1;
	fz(i+1);
	w[i]=2;
	fz(i+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		fz(1);
		cout<<ans<<endl;
	}
	return 0;
}
