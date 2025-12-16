#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100100;
int n,m,x[N],y[N];
struct node{
	int id,x,y,s;
}t[N];
bool cmp(node a,node b){
	return a.s<b.s;
}
bool cmp0(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
	for(int i=1;i<=n;i++){
		t[i].x=x[i],t[i].y=y[i];
		t[i].s=x[i]+y[i];
		t[i].id=i;
	}
	sort(t+1,t+1+n,cmp);
	if(n>1) sort(t+2,t+1+n,cmp0);
	int pre=0,ans=0;
	for(int i=1;i<=n;i++){
		if(i>1) pre+=t[i].x;
		if(pre>m) break;
		ans=max(ans,i-1+(m-pre)/t[1].s*2+(bool)(((m-pre)%t[1].s)>=t[1].x));
	//	cout<<i<<' '<<ans<<'\n';
	}
	cout<<ans;
	return 0;
}
