#include <bits/stdc++.h>
#define up(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define dn(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define Max(x,y) (((x)>(y))?(x):(y))
#define Min(x,y) (((x)<(y))?(x):(y))
#define fst first
#define sed second
using namespace std;
using ll=long long;using ull=unsigned long long;using db=double;
using ldb=long double;using pii=pair<int,int>;using pll=pair<ll,ll>;
using pil=pair<int,ll>;using pli=pair<ll,int>;using vi=vector<int>;
using vl=vector<ll>;using vpi=vector<pii>;using vpl=vector<pll>;
using vpil=vector<pil>;using vpli=vector<pli>;using ui=unsigned int;
namespace my{
	const int N=(int)(5005),P=(int)(998244353);
	const int inf=(int)(1e9);
	int n,m,a[N],pre[N],w[N];
	bool vis[N];
	inline void SOLVE(){
		cin>>n>>m;
		up(i,1,n)cin>>a[i];
		int t=(1<<n)-1;
		int ans=0;
		up(S,0,t){
			vi s;
			up(i,1,n)w[i]=(((S>>(i-1))&1)+1),s.push_back(i);
			sort(s.begin(),s.end(),[&](int x,int y){
				if(1.0*a[x]/w[x]==1.0*a[y]/w[y]){
					if(a[x]==a[y])return x<y;
					return a[x]>a[y];
				}return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
			});
			up(i,1,n)vis[i]=false;
			bool flag=true;
			int V=0;ll sum=0;for(int i:s)
				if(w[i]<=m-V)sum+=a[i],V+=w[i],vis[i]=true;
			up(k,0,t){
				ll sumt=0,o=0;
				bool el=false;
				up(j,0,n-1){
					if((k>>j)&1){
						sumt+=a[j+1],o+=w[j+1];
						if(!vis[j+1])el=true;
					}
				}
//				cout<<k<<'\n';
//				up(j,0,n-1)cout<<((k>>j)&1);
//				cout<<'\n';
//				cout<<sumt<<' '<<o<<' '<<el<<'\n';
				if(el&&o<=m&&sumt>sum){
					flag=false;break;
				}
			}
			if(flag){
				ans++;
//				up(i,1,n)cout<<w[i]<<' ';cout<<'\n';
			}
		}cout<<ans%P<<'\n';
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
	int _=1;cin>>_;cin>>_;while(_--)my::SOLVE();return 0;
} 
/*
 
*/
