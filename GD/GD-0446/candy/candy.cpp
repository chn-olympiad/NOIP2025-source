#include <bits/stdc++.h>
#define int long long
using namespace std;
const int INF=1e9+1;
struct node{
	int a,b,p;
}a[100005];
struct pp{
	int s,a1,a2;
}b[100005];
int n,m,cnt,c[100005],vis[100005],ans,pos;
bool cmp(node a,node b){
	return a.a<b.a;
}
bool cmp1(pp a,pp b){
	return a.s<b.s;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].a>>a[i].b;
		a[i].p=i;
		c[i]=a[i].a+a[i].b;
	}
	sort(a+1,a+n+1,cmp);
	sort(c+1,c+n+1);
	int mx=0;
	for(int i=2;i<=n;i+=2){
		b[++cnt]={a[i].a+a[i-1].a,a[i-1].p,a[i].p};
	}
	sort(b+1,b+cnt+1,cmp1);
	for(int i=1;i<=cnt;i++){
		if(b[i].s<=c[1]&&m>=b[i].s){
			ans+=2;
			m-=b[i].s;
			vis[b[i].a1]=vis[b[i].a2]=1;  
		}else break;
	}
	int minn=INF;
	for(int i=1;i<=n;i++){
		if(vis[a[i].p]==0){
			minn=a[i].a;
			break;
		}
	}
	int ans1,ans2;
	ans1=ans2=0;
	ans2=m/c[1]*2;
	if(m>=minn){
		ans1=(m-minn)/c[1]*2+1;
	}else{
		ans1=m/c[1]*2;
	}
	ans+=max(ans1,ans2);
	cout<<ans;
	return 0;
}
/*
2 23
1 5
4 4
*/
