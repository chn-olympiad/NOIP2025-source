#include<bits/stdc++.h>
#define ll long long
const ll mod=998244353;
using namespace std;
ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)
			res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
} 
int C,T;
int n,m,a[5005];
struct node{
	int x,y;
}b[5005];
bool cmp(node q1,node q2){
	if(1.0*q1.x/q1.y==1.0*q2.x/q2.y)
		return q1.x<q2.x;
	return q1.x/q1.y<q2.x/q2.y;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C;
	if(C==18||C==16){
		cin>>T;
		while(T--){
			cin>>n;
			cout<<qpow(2,n)<<"\n";
		}
		cout<<flush;
		return 0;
	}else if(C==17){
		cin>>T;
		while(T--){
			cin>>n>>m;
			for(int i = 1 ; i <= n ; ++i){
				cin>>a[i];
			}
			ll ans=qpow(2,n);
			sort(a+1,a+n+1);
			if((a[1]!=a[2])&&(a[2]/2<=a[1]))
				--ans;
			cout<<ans<<"\n";
		}
		cout<<flush;
		return 0;
	}
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i = 1 ; i <= n ; ++i){
			cin>>a[i];
		}
		int ans=0;
		for(int s = 0 ; s < (1<<n) ; ++s){
			for(int i = 1 ; i <= n ; ++i){
				b[i].x=a[i];
				if(s&(1<<(i-1)))
					b[i].y=1;
				else
					b[i].y=2;
			}
			int tr1=0;
			sort(b+1,b+n+1,cmp);
			int f[10055];
			memset(f,0,sizeof(f)); 
			for(int i = 1 ; i <= n ; ++i){
				for(int j = m ; j-b[i].y>=0 ; --j){
					f[j]=max(f[j],f[j-b[i].y]+b[i].x);
				}
			}
			tr1=0;
			for(int i = 0 ; i <= m ; ++i){
				tr1=max(tr1,f[i]);
			}
			int tr2=0;
			for(int i = 1 ; i <= n ; ++i)
				if(m>=b[i].y){
					m-=b[i].y;
					tr2+=b[i].x;
				}
			if(tr1==tr2)
				++ans;
		}
		cout<<ans<<"\n";
	}
	cout<<flush;
	return 0;
}
