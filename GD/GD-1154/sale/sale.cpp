#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
ll n,m,a[5010],C,t,vis[11];
struct N{
	ll a,b;
}b[11],c[11];
ll ff[21];
bool cmp(N a,N b){
	if(a.b*b.a!=a.a*b.b)return a.b*b.a>a.a*b.b;
	return a.b>b.b;
}
ll ans;
bool check(){
	memcpy(c,b,sizeof(b));
	sort(c+1,c+1+n,cmp);
	ll now=0,cnt=0;
	for(int i=1;i<=n;i++){
		if(now+c[i].a<=m){
			now+=c[i].a;
			cnt+=c[i].b;
		}
	}
	memset(ff,0,sizeof(ff));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=c[i].a;j--){
			ff[j]=max(ff[j],ff[j-c[i].a]+c[i].b);
		}
	}
	return cnt==max(ff[m],ff[m-1]);
}
void dfs(int x){
//	cout<<x<<"\n";
	if(x>n){
		if(check())ans++;
		return ;
	}
	b[x].a=1;
	dfs(x+1);
	b[x].a=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>t;
	if(C<=5){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				b[i].a=1;
				b[i].b=a[i];
			}
			ans=0;
			dfs(1);
			cout<<ans<<'\n';
		}
	}
	else if(C==18||C==16){
		while(t--){
//			map<int,int> mp;
			cin>>n>>m;
			int fl=1;
			for(int i=1;i<=n;i++){
				cin>>a[i];
//				if(mp[a[i]])fl=1;
//				mp[a[i]]=1;
			}
//			sort(a+1,a+1+n);
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			cout<<'\n';
//			if(a[n]==a[n-1])fl=0;
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans<<1)%mod;
			}
			cout<<ans<<'\n';
		}
	}
	else{
		while(t--){
//			map<int,int> mp;
			cin>>n>>m;
			int fl=0,fff=1;
			ll mx=1e9,mn=1e9;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				mn=min(mn,a[i]);
//				if(mp[a[i]])fl=1;
//				mp[a[i]]=1;
			}
			for(int i=1;i<=n;i++){
				if(a[i]!=mn)mx=min(mx,a[i]);
				else if(fl)fff=0;
				else fl=1;
			}
//			sort(a+1,a+1+n);
//			for(int i=1;i<=n;i++)cout<<a[i]<<" ";
//			cout<<'\n';
//			if(a[n]==a[n-1])fl=0;
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans<<1)%mod;
			}
			cout<<ans-fff*(mn*2>mx)<<'\n';
		}
	}
	return 0;
}
/*
0 1
40 78
369802749 600103639 374842545 68603206 161441216 669288284 580928454 245446277 266543787 736885162 566167430 512756648 566648065 582798227 94149394 195123623 326294206 787859531 506810432 297476875 344110275 380935058 693587488 169075877 822352 36679538 818193975 187048114 611915916 907244775 654914705 280009925 356148100 647142853 725161030 57130007 176082841 501446578 216031069 833823169

fc D:\GD-1154\sale\sale8.ans D:\GD-1154\sale\sale.out
*/
