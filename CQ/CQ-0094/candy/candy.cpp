#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
int a[N][2];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,Min=2e9;ll m;scanf("%d%lld",&n,&m);
	priority_queue<int>pq;
	for(int i=1;i<=n;i++)scanf("%d%d",&a[i][0],&a[i][1]),Min=min(Min,a[i][0]+a[i][1]),pq.push(-a[i][0]);
	ll ans=max(m/Min,0ll)*2;m-=(ans/2)*Min;
	while(!pq.empty()){
		int u=-pq.top();pq.pop();
		if(m>=u)m-=u,ans++;
		else{
			if(!pq.empty()){
				int v=-pq.top();pq.pop();
				if(u+v<Min)m+=Min-(u+v);
				else break;
			}
		}
	}
	printf("%lld",ans);
	return 0;
}
