#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,a[100005];
ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int minn=INT_MAX;
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d%d",&x,&y);
		minn=min(minn,x+y);
		a[i]=x;
	}
	sort(a+1,a+1+n);
	ll ans=m/minn*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m>=0)ans=max(ans,i+m/minn*2);
	}
	printf("%lld",ans);
}
