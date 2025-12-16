#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5,mod=998244353;
int c,T;
int n,m,w[N],ans;
struct node{
	int a,id;
	double xjb;
} tg[N];
bool cmp(node x,node y){
	if(x.xjb==y.xjb){
		if(x.a==y.a) return x.id<y.id;
		return x.a<y.a;
	}
	return x.xjb<y.xjb;
}
bool cpm(node x,node y){
	return x.id<y.id;
}
void query(){
	for(int i=1;i<=n;i++) tg[i].xjb=tg[i].a/w[i]*1.0;
	sort(tg+1,tg+1+n,cmp);
	int v=m,sum=0,ss=0;
	for(int i=1;i<=n;i++){
		if(v>=w[i]){
			v-=w[i];
			sum+=tg[i].a;
		}
	}
	for(int i=n;i>=1;i--){
		if(v>=w[i]){
			v-=w[i];
			ss+=tg[i].a;
		}
	}
	if(sum>=ss) ans++;
	sort(tg+1,tg+1+n,cpm);
}
void dfs(int id){
	if(id==n+1){
		query();
		return ;
	}
	for(int i=1;i<=2;i++){
		w[id]=i;
		dfs(id+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>tg[i].a,tg[i].id=i;
		dfs(1);
		cout<<ans%mod<<'\n';
	}
	return 0;
}
