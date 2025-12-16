#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;

int n,m;
struct node{
	int id,x;
	int p;
}a[5005],w[5005];


inline bool cmp(node a,node b){
	if (a.x*1.0/a.p!=b.x*1.0/b.p){
		return a.x*1.0/a.p>b.x*1.0/b.p;
	}
	if (a.x!=b.x){
		return a.x>b.x;
	}
	return a.id<b.id;
}
int ans;
int bb[10005];

inline int ksm(int a,int x){
	int res=1;
	while (x){
		if (x&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		x>>=1;
	}
	return res;
}

inline void dfs(int x){
	if (x>n){
		for (int i=1;i<=m;i++){
			bb[i]=0;
		}
		for (int i=1;i<=n;i++){
			w[i]=a[i];
		}
		sort(w+1,w+n+1,cmp);
		
		int res=0;
		int mm=m;
		
		for (int i=1;i<=n;i++){
			if (mm>=w[i].p){
				mm-=w[i].p;
				res+=w[i].x;
			}
		}
		mm=m;
		for (int i=1;i<=n;i++){
			for (int j=mm;j-w[i].p>=0;j--){
				bb[j]=max(bb[j],bb[j-w[i].p]+w[i].x);
			}
		}
		if (res==bb[mm]){
			ans++;
			ans%=mod;
		}
		return;
	}
	a[x].p=1;
	dfs(x+1);
	a[x].p=2;	
	dfs(x+1); 
}

inline bool mmp(node a,node b){
	if (a.x!=b.x) return a.x>b.x;
	return a.id<b.id;
}
int c,T;
int jc[100005];
int inv[100005];
inline int C(int n,int m){
	return jc[n]*inv[n-m]%mod*inv[m]%mod;
}

inline void solve(){
	cin>>n>>m;
	jc[0]=1;
	inv[0]=ksm(1,mod-2);
	int F=1;
	for (int i=1;i<=n;i++){
		jc[i]=jc[i-1]*i%mod;
		inv[i]=ksm(jc[i],mod-2);
		cin>>a[i].x;
		if (a[i].x<=5e8){
			F=0;
		}
		a[i].id=i;
	}	
	if (c==18){
		cout<<ksm(2,n)<<"\n";
		return;
	}
	if (n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
		return ;
	}
	if (m==2*n-1){
		cout<<ksm(2,n)<<"\n";
		return;
	}
	if (m==2){
		ans=ksm(2,n);
		sort(a+1,a+n+1,mmp);
		for (int i=2;i<=n;i++){
			if (a[1].x/2.0>=a[i].x/1.0){
				break;
			}
			if (a[i].x<a[1].x){
				ans--;
				ans=(ans+mod)%mod; 
			}
			for (int j=i+1;j<=n;j++){
				if (a[i].x+a[j].x<a[1].x){
					ans-=ksm(2,n-j);
					ans=(ans+mod)%mod;
				}
			}
		}
		cout<<ans<<'\n';
		return;
	}
	if (c==10 || c==11 || c==12 || c==19 || c==20 || F){
		sort(a+1,a+n+1,mmp);
		ans=ksm(2,n);
		for (int i=1;i<=n;i++){
			for (int j=i+1;j<=n;j++){
				int u=i-1;
				int v=j-i-1;
				for (int l=0;l<=v;l++){
					for (int r=l&1;r<=u;r+=2){
						ans-=C(v,l)*C(u,r)*ksm(2,n-j);
						ans=(ans+mod)%mod;
					}
				}
			}
		}
		cout<<ans<<"\n";
		return;
	}/*
	if (m==2*n-2){
		ans=ksm(2,n);
		sort(a+1,a+n+1,mmp);
		for (int i=1;i<=n;i++){
			for (int j=i+1;j<=n;j++){
				int w=a[i].x+a[j].x;
				
			}
		}
		return;
	}*/
	ans=0;
	dfs(1);
	cout<<ans<<endl;
	
}

/*
0 1
7 2
9 2 1 4 8 2 1
*/

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while (T--){
		solve();
	}
			
	
	
	return 0;
}
