#include<bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5e3+5,mod = 998244353;

struct node{
	ll num,id,tag,ss;
	bool operator<(node c)const{
		if(num==c.num)return id<c.id;
		return num>c.num;
	}
}a[N];
int c,t;
int n,m;
ll ans;
bool vis[N];

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
} 

bool cmp(node x,node y){
	if(x.num*y.tag==y.num*x.tag && x.num==y.num)return x.id<y.id;
	if(x.num*y.tag==y.num*x.tag)return x.num>y.num;
	return x.num*y.tag>y.num*x.tag;
}
bool cmp2(node x,node y){
	return x.ss<y.ss;
}
namespace S1{
	ll ans=0;
	void dfs(int cur){
		if(cur==n+1){
			ll res=0;
			bool tmp=0;
			sort(a+1,a+n+1,cmp);
			for(int i=1;i<=n;i++)
				vis[i]=0;
			for(int i=1;i<=n;i++){
				if(m-res>=a[i].tag){
					res+=a[i].tag;
					vis[i]=1;
				}
				if(m==res)break;
			}
			ll mx=0;
			for(int i=1;i<=n;i++){
				if(!vis[i]){
					if(a[i].tag==2)mx=max(mx,a[i].num);
				}
			}
			if(m==res){
				for(int i=1;i<=n;i++){
					if(vis[i] && a[i].tag==1){
						for(int j=i+1;j<=n;j++){
							if(vis[j] && a[j].tag==1){
								if(mx>a[i].num+a[j].num){
									tmp=1;
									break;
								}
							}
						} 
					}
				}
			}
			else if(m-res==1){
				for(int i=1;i<=n;i++){
					if(vis[i] && a[i].tag==1){
						if(mx>a[i].num){
							tmp=1;
							break;
						}
					}
				}
			}
//			if(tmp){
//				for(int i=1;i<=n;i++){
//					cout<<a[i].num<<" \n"[i==n];
//				}
//			}
			ans+=!tmp;
			sort(a+1,a+n+1,cmp2);
			return ;
		}
		a[cur].tag=1;
		dfs(cur+1);
		a[cur].tag=2;
		dfs(cur+1);
	}
	void solve() {
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	
	while(t--){
		cin>>n>>m;
		
		for(int i=1;i<=n;i++)
			cin>>a[i].num,a[i].id=i,a[i].tag=0;
		
//		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++)
			a[i].ss=i;
		ans=qpow(2,n);
		
		if(n<=10)S1::solve();
		else cout<<ans<<"\n";
	}
	return 0;
}
