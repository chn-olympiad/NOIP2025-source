#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int n,m,k,x[N],y[N],z[N],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]<y[i]){
			z[++k]=x[i];
			swap(x[i],y[i]);
		}
	}
	int xmn=*min_element(x+1,x+1+n);
	for(int i=1;i<=n;i++)
		x[i]+=y[i];
	int mn=*min_element(x+1,x+1+n);
	stable_sort(z+1,z+k+1,greater<int>());
	z[0]=m+1;
	int sum=0;
	ans=m/mn*2+(min(z[k],xmn)<=m%mn);
	while(k&&z[k]*2<mn&&m>=z[k]){
		m-=z[k];
		++sum;
		--k;
		ans=max(ans,sum+m/mn*2+(min(z[k],xmn)<=m%mn));
	}
	cout<<ans<<'\n';
	return 0;
}