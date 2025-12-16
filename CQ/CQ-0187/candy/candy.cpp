#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int a[N],b[N];
struct node{
	int v,cnt;
}c[N*2];
bool cmp(node x,node y){
	if(x.v!=y.v) return x.v<y.v;
	else return x.cnt>y.cnt;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,m,k=0,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		c[++k]={a[i]*2,1},c[++k]={a[i]+b[i],2};
	}
	sort(c+1,c+k+1,cmp);
	for(int i=1;i<=k;i++){
		if(c[i].cnt==1&&m*2<c[i].v||c[i].cnt==2&&m<c[i].v) continue;
		if(c[i].cnt==1) ans++,m-=(c[i].v/2);
		else ans+=m/c[i].v*2,m%=c[i].v;
	}
	cout<<ans<<'\n';
	return 0;
}

