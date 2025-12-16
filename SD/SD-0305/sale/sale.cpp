#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
const int INF=1e18;
int a[N];
int dfn[N];
struct node{
	int vl,id,jg;
	double xb;
};
node na[N];
bool cmp(node x,node y){
	if(x.xb==y.xb){
		if(x.vl==y.vl){
			return x.id<y.id;
		}
		return x.vl>y.vl;
	}
	return x.xb>y.xb;
}
int f[N];
int ans=0;
void dfs(int x,int n,int m){
	if(x==n){
		for(int i=0;i<=n*2;i++){
			f[i]=0;
		}
//		for(int i=1;i<=n;i++){
//			cout<<dfn[i]<<" "<<a[i]<<" ";
//		}
//		cout<<endl;
		for(int i=1;i<=n;i++){
			for(int j=2*n;j>=0;j--){
				if(j-dfn[i]>=0){
					f[j]=max(f[j],f[j-dfn[i]]+a[i]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			na[i].id=i;na[i].vl=a[i];na[i].jg=dfn[i];
			na[i].xb=a[i]/dfn[i];
		}
		int mm=m;int sm=0;
		sort(na+1,na+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=na[i].jg){
				mm-=na[i].jg;
				sm+=na[i].vl;
			}
		}
		if(sm==f[m]){
			ans++;
//			cout<<ans<<endl;
		}
		return;
	}
	dfn[x+1]=1;
	dfs(x+1,n,m);
	dfn[x+1]=2;
	dfs(x+1,n,m);
}
void sobl(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	dfs(0,n,m);
	cout<<ans<<endl;;
	
}
const int mod=998244353;
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b%2){
			ans*=a;ans%=mod;
		}
		b>>=1;
		a*=a;a%=mod;
	}
	return ans%mod;
}
void som2(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	int mx=a[n];
	int ans=ksm(2,n)%mod;
	int sum1=0,sum2=0;
	for(int i=1;i<n;i++){
		if((double)a[i]<(double)a[n]/2&&a[i]!=a[n]){
			sum1++;
		}
		else{
			sum2++;
		}
	}
//	cout<<sum1<<" "<<sum2<<endl;
	ans-=ksm(2,sum2);ans+=mod;
	ans%=mod;
	cout<<ans<<endl;;
	
}
void so2n1(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<(ksm(2,n))<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	if(c<=5){
		for(int i=1;i<=t;i++){
			sobl();
		}
	}
	if(c==16||c==18){
		for(int i=1;i<=t;i++){
			so2n1();
		}
	}
	else{
		for(int i=1;i<=t;i++){
			som2();
		}
	}
	
	return 0;
}


