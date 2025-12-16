#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define ls now<<1
#define rs now<<1|1
#define pb push_back 
#define v(x) vector<x>
#define heap(x) priority_queue<x>
#define Sheap(x) priority_queue<x,vector<x>,greater<x>>
#define umap(x,y) unordered_map<x,y>
#define popc __builtin_popcount
typedef pair<int,int>pii;
typedef long long ll;
typedef long double ld;
typedef unsigned long long ull;
mt19937 rng(time(0));
const int inf=0x3f3f3f3f;
const int mod=998244353;

const int N=5010;
int ID,T;
int n,m,a[N];
int pw[N];
int sc[N][N];
void initc(){
	pw[0]=1;
	for(int i=1;i<N;i++)
		pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<N;i++){
		sc[i][0]=1;
		for(int j=1;j<=i;j++)
			sc[i][j]=(sc[i-1][j-1]+sc[i-1][j])%mod;
	}
}
int C(int n,int m){
	if(n<m||n<0||m<0) return 0;
	return sc[n][m];
}
int m0[N],m1[N],m2[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	initc();
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]<<=1;
		}
		sort(a+1,a+n+1,greater<int>());
		int ans=0;
		m--;
		for(int i=1;i<=n;i++){
			int ji=a[i]/2;
			int c0=0,c1=0,c2=0;
			for(int j=1;j<=n;j++){
				if(a[j]/2>ji) m2[++c2]=j;
				else if(a[j]>ji) m1[++c1]=j;
				else m0[++c0]=j;
			}
			int d=c0;
			for(int mn=2;mn<=c1;mn++){
				int p=0;
				for(int j=0;j<=mn-2;j++){
					p=(p+1ll*C(mn-2,j)*C(c2,m-1-j-c2)%mod)%mod;
				}
				// a[i]-m1[mn]>max1(c0)
				while(d>=1&&a[i]-a[m1[mn]]>a[m0[d]]) d--;
				if(a[i]>a[m1[mn]])
				 ans=(ans+1ll*p*pw[c0-d]%mod)%mod;
			}
		}
		ans=(pw[n]+mod-ans)%mod;
		// bool p=0;
		// for(int i=2;i<=n;i++){
		// 	if(a[i]==a[i-1]) p=1;
		// }
		// if(p) cout<<"*";
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/