#include<iostream>
using namespace std;
int f[100005][25];
int a[100005];
int query(int l,int r){
	if(l>r) return 0;
	int k=__lg(r-l+1);
	return max(f[r][k],f[l+(1<<k)-1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		f[i][0]=f[i-1][0]+a[i];
	}
	for(int j=1;j<=20;j++){
		for(int i=(1<<j);i<=n;i++){
			f[i][j]=max(f[i][j-1],f[i-(1<<(j-1))][j-1]);
		}
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long maxn=-1e18;
			for(int l=max(1,i-R+1);l<=i;l++){
				if(l+L-1>n) break;
				maxn=max(maxn,1LL*(query(max(l+L-1,i),min(l+R-1,n))-f[l-1][0]));
			}
			ans^=(1ULL*i*maxn);
		}
		cout<<ans<<'\n';
	}
}
