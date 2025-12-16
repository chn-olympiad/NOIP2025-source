#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i,l,r) for(int i=l;i<=r;i++)
#define mp make_pair
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int>//!
int n,m;
const int N=5010;
int a[N];
int w[N];
struct node{
	int w,v;
}b[N];
const ll p=998244353;
ll ans;
bool cmp(node x,node y){
	if(x.w*y.v==y.w*x.v)return x.w>y.w;
	return x.w*y.v>y.w*x.v;
}
ll f[N<<1];
int cnt=0;
void dfs(int pos,int ed){
	if(pos==ed+1){
		cnt++;
		if(cnt>=250000000)return;
//		cout<<cnt<<": \n";
//		For(i,1,n)cout<<w[i]<<" ";
//		cout<<"\n";		
		For(i,1,m)f[i]=0;
		For(i,1,n){b[i].w=a[i];b[i].v=w[i];}
		For(i,1,n){
			for(int j=m;j>=b[i].v;j--){
				f[j]=max(f[j],f[j-b[i].v]+b[i].w);
			}
		}
		sort(b+1,b+n+1,cmp);
		ll res=0;
		int M=m;
		For(i,1,n){
//			cout<<b[i].v<<" "<<b[i].w<<"\n";
			if(M>=b[i].v){
				M-=b[i].v;
				res+=b[i].w;
			}
		}
//		cout<<"\n";
//		cout<<res<<" "<<f[m]<<"\n";
//		For(i,1,n)cout<<b[i].v<<" ";
//		cout<<"\n";
		if(res==f[m]){
			ans=(ans+1)%p;
		}
		return;
	}
	
	w[pos]=1;
	dfs(pos+1,ed);
	w[pos]=2;
	dfs(pos+1,ed);
}
void solve(){
	cin>>n>>m;ans=0;
	For(i,1,n)cin>>a[i];
	For(i,1,n)w[i]=0;
	dfs(1,n);
	cout<<ans%p<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
//0 1
//3 2
//1 3 5

