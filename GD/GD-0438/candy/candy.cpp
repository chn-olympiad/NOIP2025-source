#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;

int n,m,a[100010][2],ans1,ans2;
struct node{
	int id,v,t;
	friend bool operator<(node n1,node n2){
		return n1.v>n2.v;
	}
};
priority_queue<node>q;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	int k=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		if(!k||a[k][0]+a[k][1]>a[i][0]+a[i][1]){
			k=i;
		}
		q.push({i,a[i][0]});
	}
	ans1=m/(a[k][0]+a[k][1])*2;
	int cur=0;
	int ans2=0;
	while(!q.empty()&&cur+q.top().v<=m){
		cur+=q.top().v;
		ans2++;
		ans1=max(ans1,ans2+(m-cur)/(a[k][0]+a[k][1])*2);
		node tmp={q.top().id,a[q.top().id][(q.top().t+1)%2],(q.top().t+1)%2};
		q.pop();
		q.push(tmp);
	}
	printf("%lld",max(ans1,ans2));
	
//	65 pts
//	scanf("%lld%lld",&n,&m);
//	for(int i=1;i<=n;i++){
//		scanf("%lld%lld",&x[i],&y[i]);
//		y[i]+=x[i];
//	}
//	for(int i=1;i<=n;i++){
//		for(int j=y[i];j<=m;j++){
//			f[j]=max(f[j],f[j-y[i]]+2);
//		}
//		for(int j=m;j>=x[i];j--){
//			f[j]=max(f[j],f[j-x[i]]+1);
//		}
//	}
//	printf("%lld",f[m]);
	
	return 0; 
}
