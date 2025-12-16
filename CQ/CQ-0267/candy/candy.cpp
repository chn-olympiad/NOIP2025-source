#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,x[100005],y[100005],cnt,sum[100005];
struct node{
	int x,op;
	bool operator<(const node&t)const{
		if(op!=t.op)return op<t.op;
		return x<t.x;
	}
}a[200005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	int mn=LLONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		a[++cnt]={x[i],1};
		a[++cnt]={x[i]+y[i],2};
	}
	stable_sort(a+1,a+cnt+1);
	int ans=m/a[n+1].x*2;
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i].x;
		if(sum[i]>m)break;
		ans=max(ans,(m-sum[i])/a[n+1].x*2+i);
	}
	cout<<ans;
	return 0;
}
