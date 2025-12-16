#include<bits/stdc++.h>
#define ll long long
using namespace std;
mt19937 rd(time(0));
const int N=2e5+5;
const int INF=2e9+5;
int n,a[N];ll m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int mn=INF;
	for(int i=1,x,y;i<=n;i++)scanf("%d%d",&x,&y),a[i]=x,mn=min(mn,x+y);
	sort(a+1,a+n+1);
	ll sum=0,ans=2*(m/mn);
	for(int i=1;i<=n;i++){
		sum+=a[i];
		if(sum<=m){
			ans=max(ans,i+2*((m-sum)/mn));
		}
	}
	printf("%lld\n",ans);
	return 0;
}

