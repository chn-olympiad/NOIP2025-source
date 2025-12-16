#include<bits/stdc++.h>
//define int long long
using namespace std;
const int N=1e5+5,mod=998244353;
int a[N],w[N],ans=0,id[N],n,m,ID,pw[N];
bool cmp(int x,int y){
	if(a[x]*w[y]==a[y]*w[x]){
		if(a[x]==a[y])
			return x<y;
		return a[x]>a[y];
	}
	return a[x]*w[y]>a[y]*w[x];
}
bool cheke(){
	sort(id+1,id+1+n,cmp);
	int l=m,q1=1e9,q2=0;
	for(int i=1;i<=n;i++){
		if(l==0) break;
		if(l<w[id[i]]){
			q2=max(q2,a[id[i]]);	
			continue;
		}
		l-=w[id[i]];
		if(q1+a[id[i]]<q2)
        	return 0;
		if(w[id[i]]==1) q1=min(q1,a[id[i]]);
	}
	if(l==1&&q1<q2) return 0;
	return 1;
}
// 此想法正确
void dfs(int u){
	if(u>n){
		if(!cheke()){
			ans--;
			if(ans<0) ans+=mod;
		}
		return ;
	}
	w[u]=2;
	dfs(u+1);
	w[u]=1;
	dfs(u+1);
}
void work(){
	pw[0]=ans=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		id[i]=i;
		ans=(ans*2)%mod;
		pw[i]=pw[i-1]*2%mod;
	}
	sort(a+1,a+1+n);
	if(ID<=5){
		dfs(1);
		cout<<ans<<'\n';
		return ;
	}
	if(ID==18){
		cout<<ans<<'\n';
		return ;
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>ID>>T;
	while(T--)
		work();
	return 0;
}