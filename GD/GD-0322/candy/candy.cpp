#include<bits/stdc++.h>
#define int long long
#define MAXN 100005
using namespace std;
int n,m,a[MAXN],b[MAXN],ans,minn,cnt,c[MAXN],mini,maxn;
const int inf=1e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);minn=inf;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&b[i]);
		if(a[i]+b[i]<minn){
			minn=a[i]+b[i];
			mini=i;
		}else if(a[i]+b[i]==minn&&a[i]<a[mini]){
			mini=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i]<=minn/2&&i!=mini)c[++cnt]=a[i];
	}
	sort(c+1,c+cnt+1);
	for(int i=1;i<=cnt;i++){
		if(c[i]<=m){
			ans++;
			m-=c[i];
//			cout<<"!"<<c[i]<<"\n";
			maxn=max(maxn,c[i]);
		}
	}
	int tmp=m/(a[mini]+b[mini]);
	ans+=tmp*2,m%=(a[mini]+b[mini]);
//	cout<<a[mini]<<' '<<b[mini]<<"\n";
	if(m<a[mini]&&m+maxn>=a[mini]+b[mini]){
		ans++;
	}else if(m>=a[mini]){
		ans++;
	}
	printf("%lld\n",ans);
	return 0;
}

