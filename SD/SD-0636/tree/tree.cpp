#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pb(x) push_back(x)
using namespace std;
mt19937_64 rd(time(0));
const ll N=55,M=8005;
ll n,f[N][N][N],fu[M],cha[N],siz[N];
struct node{
	ll l,r;
}xin[N],duan[N];
vector<ll> e[M];
void solve(ll x,ll ans){
	for(int i=0;i<=n+1;i++)cha[i]=0;
	for(int i=0;i<e[x].size();i++){cha[duan[i].l]++,cha[duan[i].r+1]--;}
	for(int i=0;i<=n;i++)cha[i]+=cha[i-1];cha[n+1]=0;
	ll sum=0,tot=0;
	for(int i=0;i<=n+1;i++){
		if(cha[i]){if(sum)sum++;else xin[++tot].l=i,sum++;}
		else{if(sum)xin[tot].r=i-1,sum=0;}
	}
	if(tot>2)return;
	if(tot==1){
		ll r=xin[1].r,l=xin[1].l;
		if(!l)f[x][0][r]=max(f[x][0][r],ans+r+1),f[x][0][r+1]=max(f[x][0][r+1],ans+r+2);
		else {
			f[x][l][r]=max(f[x][l][r],ans),f[x][l][r+1]=max(f[x][l][r+1],ans);
			if(xin[1].l==1)f[x][l-1][r]=max(f[x][l-1][r],ans+r+1);
			else f[x][l-1][r]=max(f[x][l-1][r],ans);
		}
	}
	else if(tot==2&&xin[1].r+2==xin[2].l){
		ll l=xin[1].l,r=xin[2].r;
		if(l)f[x][l][r]=max(f[x][l][r],ans);
		else f[x][l][r]=max(f[x][l][r],ans+r+1);
	}
}
void dfs(ll x,ll now,ll ans){
	if(now==e[x].size()){
		solve(x,ans);
		return ;
	}
	ll v=e[x][now];
	for(int i=0;i<=n;i++){
		for(int j=i;j<=n&&j<=i+siz[v]-1;j++){
			duan[now].l=i,duan[now].r=j;
			if(f[v][i][j]>=0)
			dfs(x,now+1,ans+f[v][i][j]);
		}
	}
}
void dfs(ll x){
	siz[x]=1;
	if(!e[x].size()){
		f[x][0][0]=1;
		for(int i=1;i<=n;i++)f[x][i][i]=0;
		return;
	}
	for(int v:e[x]){dfs(v);siz[x]+=siz[v];}
	dfs(x,0,0);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll t;
	cin>>t;
	while(t--){
		ll m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>fu[i];e[fu[i]].pb(i);
		}
		if(m==1){
			cout<<n+1<<endl;continue;
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=j;k<=n;k++)f[i][j][k]=-10000000000;
			}
		}
		dfs(1);
		ll ans=0;
		for(int i=0;i<=n;i++){
			for(int j=i;j<=n;j++)ans=max(ans,f[1][i][j]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
1
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
*/
