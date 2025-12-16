#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+7,mod=998244353;
int c,T,n,m,cnt,f[N];
double mx;
double g[N];
struct node{
	double id,yu,val,w;
}a[N];
void clr(){
	mx=0;
	cnt=0;
	memset(a,0,sizeof a);
	memset(f,0,sizeof f);
}
bool cmp(node a,node b){
	if(a.val==b.val){
		if(a.yu!=b.yu)return a.yu>b.yu;
		else return a.id<b.id;
	}
	return a.val>b.val;
}
void dfs(int cur){
	if(cur==n+1){
		//for(int i = 1;i<=n;i++)cout<<f[i]<<' ';
		//cout<<'\n';
		for(int i = 1;i<=n;i++){
			a[i].val=1.0*a[i].yu/1.0*f[i];
			a[i].w=1.0*f[i];
		}
		sort(a+1,a+1+n,cmp);
		int maxx=0,mm=m;
		for(int i = 1;i<=n;i++){
			if(mm>=a[i].w){
				maxx+=a[i].yu;
				mm-=a[i].w;
			}
			if(mm<=0)break ;
		}
		cnt=(cnt+1)%mod;
		maxx=0;
		return ;
	}
	f[cur]=1;
	dfs(cur+1);
	f[cur]=2;
	dfs(cur+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		clr();
		cin>>n>>m;
		for(int i = 1;i<=n;i++){
			cin>>a[i].yu;
			a[i].id=i*1.0;
		}
		mx=0.0;
		dfs(1);
		cout<<(cnt%mod)-2<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/
