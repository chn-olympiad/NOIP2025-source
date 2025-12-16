#include<bits/stdc++.h>
using namespace std;
const int maxn=5000+10,maxm=10000+10;
long long x[maxn],g,z,ans[maxn],c[maxn][maxm],p=998244353;
int n,j,cc,t;
long long s=2500000000000+1000,m,m2;
bool cmp(int u,int v){
	return u>v;
}
int shang(int l,int r,long long k){
	if(l==r) return l;
	int mid=(l+r+1)/2;
	if(x[mid]<=k) return shang(l,mid-1,k);
	else return shang(mid,r,k);
}
int xia(int l,int r,long long k){
	if(l==r) return l;
	int mid=(l+r)/2;
	if(x[mid]>=k) return shang(mid+1,r,k);
	else return shang(l,mid,k);
}
int main(){
	c[0][0]=1;
	for(int i=0;i<maxn;i++){
		c[i][0]=1;
		for(int j=1;j<=i;j++){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%p;
		}
	}
	freopen("sale1.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;x[0]=s;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=maxn;i++){
			x[i]=0;ans[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		sort(x+1,x+n+1,cmp);ans[0]=1;
		for(int i=1;i<=n+1;i++){
			ans[i]=(2*ans[i-1])%p;
			for(int j=1;j<=i-1;j++){
				int l=shang(1,i,x[j]+x[i]);
				int r=xia(1,i,2*x[j]);
				for(int a=1;a<=m/2;a++){
					if(j>=r+1)
					ans[i]=(p+ans[i]-(c[j-r-1][m-2*a]%p))%p;
					if(j>=l)
					ans[i]=(p+ans[i]+(c[j-l][m-2*a]%p))%p;
				}
			}
		}
		if(ans[n+1]%2==1) ans[n+1]=(ans[n+1]+p)/2;
		else ans[n+1]=(ans[n+1])/2;
		cout<<ans[1+n]<<endl;
	}
	return 0;
}
