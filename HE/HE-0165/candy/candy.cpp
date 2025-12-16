#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
const int N=1e5+100;
struct re{
	int x,y,w;
}candy[N];
bool vis[N];
bool cmp(re a,re b){
	if(a.x==b.x) return a.w<b.w;
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&candy[i].x,&candy[i].y);
		candy[i].w=candy[i].x+candy[i].y;
	}
	sort(candy+1,candy+1+n,cmp);
	int ans=0,sum=1e9;
	for(int i=1;i<=n;i++){
		sum=min(sum,candy[i].w);
	}
	
	for(int i=1;i<=n;i++){
		if(candy[i].x<=sum/2) ans++,m-=candy[i].x,vis[i]=1;
		else break;
	}
	ans+=(m/sum)*2;
	m-=(m/sum)*sum;
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			if(m>=candy[i].x){
				m-=candy[i].x;
				ans++;
				break;
			}
		}else{
			if(m>=candy[i].y){
				m-=candy[i].y;
				ans++;
				break;
			}
		}
	}
	for(int i=1;i<=n;i++){
		if(m+candy[i].x>=sum&&vis[i]) ans++;
	}
	printf("%lld",ans);
	return 0;
}
