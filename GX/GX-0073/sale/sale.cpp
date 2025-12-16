#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e4+3;
const int mod=998244353;
int b[N];
ll lg[N];
void init(){
	lg[0]=1;
	for(int i=1;i<=N;i++)lg[i]=lg[i-1]*2%mod;
}
struct cdy{
	int a,w,id;
	double v;
}c[N],d[N];
bool cmp1(cdy x,cdy y){
	if(x.v==y.v)return x.a>y.a;
	return x.v>y.v;
}
bool cmp2(cdy x,cdy y){
	return x.a<y.a;
}
int n,m;
ll ans=0,mx=0;
bool vis[N];
void dfs2(int x){
	if(x>n){
		ll sum=0,cnt=0;
		for(int i=1;i<=n;i++){
			if(vis[i])sum+=c[i].a,cnt+=c[i].w;
			if(cnt>m)return;
		}
		mx=max(sum,mx);
		return;
	}
	vis[x]=1;dfs2(x+1);
	vis[x]=0;dfs2(x+1);
}
void dfs(int x){
	if(x>n){
		ll sum=0,cnt=0;//for(int i=1;i<=n;i++)cout<<c[i].w<<' ';
		for(int i=1;i<=n;i++){
			d[i].a=c[i].a,d[i].v=c[i].v,d[i].w=c[i].w;
		}
		sort(d+1,d+n+1,cmp1);
		for(int i=1;i<=n;i++){
			//cout<<cnt<<' '<<sum<<endl;
			if(cnt==m-1&&d[i].w==2)continue;
			cnt+=d[i].w;if(cnt>m)break;
			sum+=d[i].a;
		}
		//cout<<sum<<endl;
		mx=0;dfs2(1);if(mx==sum)ans++;
		return;
	}
	c[x].w=1;c[x].v=c[x].a;dfs(x+1);
	c[x].w=2;c[x].v=c[x].a/2.0;dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	int C,T;
	init();
	
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>c[i].a;
		}
		if(C<=5){
			dfs(1);cout<<ans<<'\n';
		}
		if(C==18 || C==16){
			cout<<lg[n]<<'\n';
		}
		if(C>5&&m==2){
			sort(c+1,c+n+1,cmp2);
			for(int i=1;i<n;i++){
				for(int j=i+1;j<=n;j++){
					if(c[i].a+c[j].a>=c[n].a)ans+=lg[i-1],ans%=mod;
				}
			}
			for(int i=1;i<=n;i++){
				if(c[i].a*2<=c[n].a)ans++,ans%=mod;
			}
			ans++;
			cout<<ans<<endl;
		}
	}
	return 0;
}
