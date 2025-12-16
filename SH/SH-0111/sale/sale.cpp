#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e4+5;
struct node{
	int a,w,id;
	bool operator<(const node&x)const{
		return a*x.w>x.a*w||(a*x.w==w*x.a&&a>x.a)||(a*x.w==w*x.a&&a==x.a&&id<x.id);
	}
}t[MAXN];
int ans,c,T,n,m,cnt,f[MAXN];
void dfs(int pos){
	if(pos==n+1){
		int now=0,tm=m;
		memset(f,0,sizeof(f));
		sort(t+1,t+n+1);
		for(int i=1;i<=n;i++){
			if(tm>=t[i].w){
				tm-=t[i].w;
				now+=t[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=t[i].w;j--){
				f[j]=max(f[j],f[j-t[i].w]+t[i].a);
			}
		}
		if(f[m]==now){
			ans++;
		}
		return;
	}
	t[pos].w=1;
	dfs(pos+1);
	t[pos].w=2;
	dfs(pos+1);
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>t[i].a;
			t[i].id=i;
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
