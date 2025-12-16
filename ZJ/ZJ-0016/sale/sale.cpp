#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 998244353;
#define fi first
#define se second
inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void addmod(int &x){ if(x>=mod) x-=mod; }
int n,m,a[5005],C[5005][5005],pw[5005];

// pair<int,int> seq[10005];
void procedure(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=2*read();
	// if(m==1){
	// 	printf("%d\n", pw[n]);
	// 	return;
	// }
	sort(a+1,a+n+1,greater<int>());

	// sort(seq+1,seq+2*n+1,greater<pair<int,int>>());
	// for(int i=1;i<=2*n;i++) cout<<seq[i].fi<<" "<<seq[i].se<<endl;

	// for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<endl;
	int ans = 0;
	for(int i=1;i<=n;i++){
		if(m-i-1<0 || m-i-1>n) continue;

		int k=n+1;
		for(int j=i+1;j<=n;j++){
			if(a[j]>a[i]/2 && a[j]<a[i]){
				k=max(k,j+1);
				while(k-1>j && 0ll+a[j]+a[k-1]<a[i]) k--;
				ans = (ans + 1ull * C[j-2][m-i-1] * (pw[n-k+1]-1)) % mod;
			} 
		}
	}
	for(int i=1;i<=n;i++){
		int c = i-1, c1 = 0;
		for(int j=i+1;j<=n;j++){
			if(a[j] > a[i]/2){
				c ++;
				c1 += (a[j] < a[i]);
			}
		}
		int res = m-i;
		// cout<<"at "<<i<<" c="<<c<<endl;
		// cout<<"res = "<<res<<endl;
		if(res >= 0 && res <= c){
			addmod(ans += C[c][res]);
			addmod(ans += mod - C[c-c1][res]);
			// cout<<"at "<<i<<" contri "<<C[c][res]-C[c-c1][res]<<endl;
		}
	}
	addmod(ans = pw[n] + mod - ans);
	printf("%d\n", ans);
}
int main(){
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.out","w",stdout));
	int c=read(), T=read();
	for(int i=0;i<=5000;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			addmod(C[i][j]=C[i-1][j]+C[i-1][j-1]);
	}
	pw[0]=1;
	for(int i=1;i<=5000;i++)
		addmod(pw[i]=pw[i-1]*2);
	while(T--) procedure();
}