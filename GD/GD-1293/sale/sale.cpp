#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
int c,t,n,m,pp1[N],pp2[N],qq1[N],qq2[N],cnt1,cnt2,ans,a[N];
ll mod=998244353;
pair<int,int>pp[N],qq[N];
bool cmp0(pair<int,int> x,pair<int,int> y){
	int xx=x.first*(2/x.second);
	int yy=y.first*(2/y.second);
	if(xx!=yy) return xx>yy;
	return x.first>y.first;
}
bool cmp1(int x,int y){
	return x>y;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++) pp[i]=qq[i];
		for(int i=1;i<=cnt1;i++) pp1[i]=qq1[i];
		for(int i=1;i<=cnt2;i++) pp2[i]=qq2[i];
		sort(pp+1,pp+1+n,cmp0);
		sort(pp1+1,pp1+1+cnt1,cmp1);
		sort(pp2+1,pp2+1+cnt2,cmp1);
		pp1[cnt1+1]=pp2[cnt2+1]=0;
		ll sum1=0,sum2=0,mm1=m,mm2=m;
		for(int i=1;i<=n;i++){
			if(pp[i].second>mm1) continue;
			if(mm1==0) break;
			sum1+=pp[i].first;
			mm1-=pp[i].second;
		}
		int id=1;
		for(int i=1;i<=cnt1;i++){
			while(mm2>=2&&id<=cnt2&&pp2[id]>pp1[i]+pp1[i+1]){
				mm2-=2;
				sum2+=pp2[id];
				id++;
			}
			if(mm2<1) break;
			sum2+=pp1[i];
			mm2--;
		}
		for(int i=id;i<=cnt2;i++){
			if(mm2<2) break;
			sum2+=pp2[i];
			mm2-=2;
		}
		if(sum1>=sum2){
			ans=(ans+1)%mod;
		}
		return;
	}
	qq[x]=make_pair(a[x],1);
	qq1[++cnt1]=a[x];
	dfs(x+1);
	cnt1--;
	qq[x]=make_pair(a[x],2);
	qq2[++cnt2]=a[x];
	dfs(x+1);
	cnt2--;
}
void solve(){
	cin>>n>>m;
	bool bl=1;
	ll ttt=1;
	int mn=INT_MAX,smn=INT_MAX;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		ttt=ttt*2ll%mod;
		if(a[i]!=a[1]) bl=0;
		if(a[i]<mn){
			smn=mn;
			mn=a[i];
		}
		else if(a[i]<smn) smn=a[i];
	}
	if(bl||m==2*n-1){
		cout<<ttt<<'\n';
		return;
	}
	if(m==2*n-2){
		cout<<ttt-(2*mn>smn&&mn<smn)<<'\n';
		return;
	}
	ans=cnt1=cnt2=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
