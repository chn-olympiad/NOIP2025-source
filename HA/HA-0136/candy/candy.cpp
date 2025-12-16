#include<bits/stdc++.h>
using namespace std;
#define LL long long
struct candy{
	LL v1,v2;
}a[100010];
bool cmp(candy x,candy y){
	return x.v1<y.v1||(x.v1==y.v1&&x.v2<=y.v2);
}
LL n,m,ans,now,pre[100010],minn=(LL)(1e10);
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].v1>>a[i].v2;
		minn=min(minn,a[i].v1+a[i].v2);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i].v1;
	}
	for(int i=0;i<=n&&m>=pre[i];i++){
		now=m-pre[i];
		ans=max(ans,i+now/minn*2);
	}
	cout<<ans<<endl;
	return 0;
}

