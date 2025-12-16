#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
using namespace std;

const int N=1e5+10;
const ll INF=1e10;
int n,q;
int a[N];
ll sum[N];
ll log_2[N];
ll f[N][23];

void init_st(){
	rep(i,1,n){
		f[i][0]=(ll)sum[i];
	}
	for(int j=1;(1<<j)<=n;++j){
		for(int i=1;i+(1<<j)-1<=n;++i){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}	
}

ll query_mx(int l,int r){
	int k=log_2[r-l+1];
	return max(f[l][k],f[r-(1<<k)+1][k]);
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		if(i>1){
			log_2[i]=log_2[i>>1]+1;
		}
	}
	init_st();
	cin>>q;
	if(q==1){	
		int L,R;
		cin>>L>>R;
		ull tmp=0;
		rep(i,1,n){
			ll p=i;
			ll mx=-INF;
			for(int l=i;l>=1;--l){
				if(i-l+1>R)break;
				//[L+l-1,R+l-1]
				int lt=max(i,L+l-1);
				int rt=min(R+l-1,n);
				if(rt<i)continue;
				if(lt>rt)continue;
				ll S=query_mx(lt,rt)-sum[l-1];
				mx=max(mx,S);
			}
			p*=mx;
			tmp^=p;
		}
		cout<<tmp<<'\n';
		return 0;
	}else{
		while(q--){
			int L,R;
			cin>>L>>R;
			ull ans=0;
			rep(i,1,n){
				ll p=i;
				ll mx=-INF;
				for(int l=i;l>=1;--l){
					if(i-l+1>R)break;
					//[L+l-1,R+l-1]
					int lt=max(i,L+l-1);
					int rt=min(R+l-1,n);
					if(rt<i)break;
					ll S=query_mx(lt,rt)-sum[l-1];
					mx=max(mx,S);
				}
				p*=mx;
				ans^=p;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}

