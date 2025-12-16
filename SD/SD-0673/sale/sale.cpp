#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=10005;
struct node{
	int a,id,w;
	double xjb;
}a[N],b[N];
int n,m,c,T,ans,x[N],f[N];
bool cmp(node aa,node bb){
	if((aa.w*bb.a==aa.a*bb.w)){
		if(aa.a==bb.a) return aa.id<bb.id;
		return aa.a>bb.a;
	}
	return aa.xjb>bb.xjb;
}
void dfs(int t){
	if(t==n+1){
		for(int i=1;i<=n;i++){
			b[i].xjb=a[i].a*1.0/x[i];
			b[i].w=x[i];
			b[i].a=a[i].a;
			b[i].id=a[i].id;
		} 
		sort(b+1,b+n+1,cmp); 
		int mx1=0,mm=m;
		for(int i=1;i<=n;i++){
			if(mm>=b[i].w){
				mx1+=b[i].a;
				mm-=b[i].w;
			}
		}
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				f[j]=max(f[j],f[j-b[i].w]+b[i].a);
			} 
		} 
		if(mx1>=f[m]) ans++;
		return ;
	}
	x[t]=1;
	dfs(t+1);
	x[t]=2;
	dfs(t+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i].a,a[i].id=i;
		dfs(1); 
		cout<<ans<<endl;
		ans=0;
	} 
	return 0;
} 
