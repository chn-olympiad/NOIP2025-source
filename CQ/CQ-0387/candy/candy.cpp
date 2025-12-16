#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=1e5+20;

int n,m,ans=0;
pair<int,int>a[N];
int mi=LONG_LONG_MAX;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].first,&a[i].second);
		mi=min(mi,a[i].first+a[i].second);
	}
	
	sort(a+1,a+1+n);
	ans=2*(m/mi);
	for(int i=1;i<=n;i++){
		m-=a[i].first;
		if(m<0)break;
		int two=m/mi; 
		ans=max(ans,i+two*2);
	}
	printf("%lld",ans);
	
	return 0;
} 
