#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e4+10;
const ll mod=998244353;
int c,T;
int n,m;
ll a[N],ans;
bool v[N];
struct node{
	double ft;
	int sd;
}q[N];
bool cmp(node x,node y){
	if(x.ft==y.ft) return v[x.sd]>v[y.sd];
	return x.ft>y.ft;
}
void dfs(int x){
	if(x>n){
		ll sm=0,s=0,z=0,zm=0,g=1;
		for(int i=1;i<=n;i++){
			if(v[i]) q[i].ft=1.0*a[i]/2.0;
			else q[i].ft=1.0*a[i];
			q[i].sd=i;
		}
		sort(q+1,q+1+n,cmp);
		while(g<=n){
			int i=q[g].sd;
			g++;
			int j=0;
			if(v[i]) j=2;
			else j=1;
			if(sm+j>m){
				if(zm!=0){
					z=max(z,s-a[zm]+a[i]);
				}
				continue;
			}
			sm+=j;
			if(j==1) zm=i;
			s+=a[i];
			if(sm==m) break;
		}
		if(s>=z) ans++;
		return ;
	}
	v[x]=1;
	dfs(x+1);
	v[x]=0;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(m==2*n-1){
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			cout<<ans<<"\n";
			continue;
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
