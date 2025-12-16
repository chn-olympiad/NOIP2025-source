#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;

struct node{
	int w,v;
}t[N];

int n,m,ans;
int a[N];
int w[N];
long long f[25];

void dfs(int x){
	if(x==n+1){
		long long ans1=0,ans2=0;
		for(int i=1;i<=n;i++)
			t[i]={w[i],a[i]};
		for(int i=0;i<=m;i++)
			f[i]=0;
		sort(t+1,t+1+n,[&](node a,node b){
			if(fabs(1.*a.v/a.w-1.*b.v/b.w)<1e-5)return a.v>b.v;
			return 1.*a.v/a.w>1.*b.v/b.w;
		});
		int tm=m;
		for(int i=1;i<=n;i++){
			if(tm>=t[i].w){
				tm-=t[i].w;
				ans1+=t[i].v;
			}
			for(int j=m;j>=t[i].w;j--)
				f[j]=max(f[j],f[j-t[i].w]+t[i].v);
		}
		ans2=f[m];
		// for(int i=1;i<=n;i++)
		// 	cout<<t[i].v<<' '<<t[i].w<<endl;
		// cout<<ans1<<' '<<ans2<<endl;
		// cout<<endl;
		if(ans1==ans2)ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}

void Solve1(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}

void Solve2(){
	cin>>n>>m;
	ans=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ans=1ll*ans*2%mod;
	}
	cout<<ans<<'\n';
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c<=5)Solve1();
		if(c==18)Solve2();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/