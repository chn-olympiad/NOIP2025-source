#include <bits/stdc++.h>
#define maxn 1000005
#define int long long
using namespace std;
int T,n,m,sum[maxn],val[maxn];
unsigned long long ans;
unsigned long long sol(int l,int r){
	for(int i=1;i<=n;i++) val[i]=-1e18;
	for(int i=1;i<=n;i++){
		for(int j=i+l-1;j<=n;j++){
			if(l>j-i+1) continue;
			if(j-i+1>r) break;
			int p=sum[j]-sum[i-1];
			for(int k=i;k<=j;k++) val[k]=max(val[k],p);
		}
	}
	ans=0;
	for(int i=1;i<=n;i++){
		unsigned long long x=i,y=val[i];
		unsigned long long z=x*y;
		ans^=z;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int l,r;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>sum[i],sum[i]+=sum[i-1];
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>l>>r;
		cout<<sol(l,r)<<"\n";
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
}
