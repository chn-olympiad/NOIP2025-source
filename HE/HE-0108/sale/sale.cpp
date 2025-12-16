#include<bits/stdc++.h>
#define int long long
using namespace std;
map<int,int>cnt;
int n,m;
const int N=2e5+10,mod=998244353;
struct node{
	int aa,ww,idx;
}p[N];
bool cmp(node a,node b){
	if(a.aa*b.ww!=a.ww*b.aa)return a.aa*b.ww>a.ww*b.aa;
	else if(a.aa!=b.aa)return a.aa>b.aa;
	return a.idx<b.idx;
}
int maxn;
void dfs(int now){
	if(now>n){
		sort(p+1,p+n+1,cmp);
		int ans=0,ap=m;
		for(int i=1;i<=n;i++){
			if(ap>=p[i].ww){
				ans+=p[i].aa;
				ap-=p[i].ww;
			}
		}
		cnt[ans]=(cnt[ans]+1)%mod;
		maxn=max(maxn,ans);
		return;
	}
	p[now].ww=1;
	dfs(now+1);
	p[now].ww=2;
	dfs(now+1); 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		cnt.clear();
		maxn=0;
		for(int i=1;i<=n;i++){
			cin>>p[i].aa;
			p[i].idx=i;
		}
		dfs(1);
		cout<<cnt[maxn]%mod<<'\n';
	} 
	return 0;
} 
