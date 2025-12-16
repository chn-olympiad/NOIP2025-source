#include<bits/stdc++.h>
using namespace std;
long long n,a[100005],sum[100005];
long long val[3005][3005];
priority_queue<pair<long long,int>> que;
int m;
unsigned long long ans,cnt;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++){
		while(que.size()) que.pop();
		for(int j=1;j<=n;j++){
			if(j+i-1<=n) que.push(make_pair(sum[j+i-1]-sum[j-1],j+i-1));
			while(que.top().second<j) que.pop();
			val[i][j]=que.top().first;
//			cout<<i<<' '<<j<<' '<<val[i][j]<<" "<<que.top().first<<" "<<que.top().second<<" =\n";
		}
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		int p,q;
		cin>>p>>q;
		ans=0;
		for(int k=1;k<=n;k++){
			long long maxn=-n*100000ll-10;
			for(int j=p;j<=q;j++) maxn=max(maxn,val[j][k]);
//			cout<<p<<' '<<q<<' '<<k<<' '<<maxn<<"(\n";
			cnt=k;
			cnt*=((unsigned long long)maxn);
			ans^=cnt;
		}
		cout<<ans<<"\n";
	}
}
