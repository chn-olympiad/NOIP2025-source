#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int n,m,cnt,a[N];
struct node{
	int a,b,c;
}z[N],b[N];
bool cmp(node a,node b){
	return a.b==b.b?a.a>b.a:a.b>b.b;
}
int tmp=0;
void dfs1(int x){
	if (x==n){
		int b=0,c=0;
		for (int i=1;i<=n;i++){
			if (a[i]==1) b+=z[i].a,c+=z[i].c;
		}//cout<<b<<" "<<c<<endl;
		if (c<=m&&b>tmp) tmp=b;
		return ;
	}a[x+1]=1;dfs1(x+1);a[x+1]=0;dfs1(x+1);
}
void dfs(int x){
	if (x==n){
		for (int i=1;i<=n;i++) b[i]=z[i];
		sort(b+1,b+1+n,cmp);
		int now=0,y=m;
		for (int i=1;i<=n;i++){
			//cout<<z[i].a<<" "<<z[i].b<<" "<<z[i].c<<endl;
			if (y>=b[i].c) y-=b[i].c,now+=b[i].a;
		}tmp=0;dfs1(0);
		//cout<<cnt<<endl;
		if (now==tmp){
			cnt++;
			
		} else{
			//for (int i=1;i<=n;i++) cout<<b[i].b<<" ";
			//cout<<endl;
		}
		//cout<<tmp<<" "<<now<<endl;
		//cout<<now<<" "<<ans<<endl;
		return ;
	}z[x+1].b=z[x+1].a*2;z[x+1].c=1;dfs(x+1);
	z[x+1].b=z[x+1].a;z[x+1].c=2;dfs(x+1);
}
void work(){
	cin>>n>>m;cnt=0;
	for (int i=1;i<=n;i++) cin>>z[i].a;
	dfs(0);cout<<cnt<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;while (t--) work();
	return 0;
}
