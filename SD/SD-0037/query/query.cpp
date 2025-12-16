#include<iostream>
#include<cstdio>
using namespace std;
using ll=long long;
using ull=unsigned long long;
const int N=3005;
const ll inf=1e16+5;
bool ST;
int n,q,a[N];ll s[N];
int Q[N],L,R;
inline ll calc(int r,int k){return s[r]-s[r-k];}
ll f[N][N];
bool ED;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	cerr<<(&ED-&ST)/1024.0/1024<<endl;
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int k=1;k<=n;k++){
		L=0,R=-1;
		for(int l=1,r=k;l<=n;l++,r++){
			if(r<=n){
				while(L<=R&&calc(Q[R],k)<=calc(r,k))R--;
				Q[++R]=r;
			}
			f[k][l]=calc(Q[L],k);
			if(L<=R&&Q[L]==l)L++;
		}
	}
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		ull res=0;
		for(int i=1;i<=n;i++){
			ll mx=-inf;
			for(int j=l;j<=r;j++)mx=max(mx,f[j][i]);
			res^=i*mx;
		}
		cout<<res<<'\n';
	}
	return 0;
}

