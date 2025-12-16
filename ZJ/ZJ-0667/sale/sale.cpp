#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005;
int n,m,b[N],c,T,cnt;
struct node{
	int p,v,id,w;
}a[N];
bool cmp(node f,node l){
	return f.v>l.v;
	if(f.v==l.v) return f.p>l.p;
}
bool cmp2(node f,node l){
	return f.p>l.p;
}
void dfs(int x,int w){
	a[x].w=w;
	a[x].v=a[x].p/w;
	if(x==n){
		int ans1=0,ans2=0,sum=0;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=n;++i)
			if(sum+a[i].w<=m){
				ans1+=a[i].p;
				sum+=a[i].w;
			}
		sum=0;
		sort(a+1,a+1+n,cmp2);
		for(int i=1;i<=n;++i)
			if(sum+a[i].w<=m){
				ans2+=a[i].p;
				sum+=a[i].w;
			}
		if(ans1==ans2) cnt++;
		return;
	}
	dfs(x+1,1);
	dfs(x+1,2);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		cnt=0;
		for(int i=1;i<=n;++i){
			cin>>a[i].p;
			a[i].id=i;
		}
		dfs(1,1);
		dfs(1,2);
		cout<<cnt<<'\n';
	}
	return 0;
}