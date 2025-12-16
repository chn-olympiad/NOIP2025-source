#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int mod = 998244353;
#define pb emplace_back

inline ll read(){
	ll x=0,f=1; char ch=getchar();
	while(ch>'9'||ch<'0'){ if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
	return x*f;
}
inline void addmod(int &x){ if(x>=mod) x-=mod; }
int n,m,a[5005],C[5005][5005],pw[5005];

void procedure(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=2*read();

	sort(a+1, a+n+1, greater<int>());
	int out = 0;
	for(int i=0;i<(1<<n);i++){
		vector<pair<int,int>>vec;
		for(int j=1;j<=n;j++){
			if((i>>j-1)&1) vec.pb(a[j]/2,2);
			else vec.pb(a[j],1);
		}

		// cout<<"sta = "<<i<<endl;
		// sort(vec.begin(), vec.end(), greater<pair<int,int>>());

		// for(auto [x,y]: vec) cout<<x<<","<<y<<" "; cout<<endl;

		sort(vec.begin(), vec.end(), greater<pair<int,int>>());
		int now = m, ans1 = 0;
		
		for(auto [x,y]: vec){
			if(now >= y){
				now -= y;
				ans1 += x*y;
			}
		}

		int ans = 0;

		sort(vec.begin(), vec.end());
		do{
			int now = m, cur = 0;
			for(auto [x,y]: vec){
				if(now >= y){
					now -= y;
					cur += x*y;
				}
			}
			ans = max(ans, cur);
		}while(next_permutation(vec.begin(), vec.end()));

		if(ans == ans1) out++;
		else{
			for(int j=1;j<=n;j++) printf("%d", (i>>j-1)&1);
			puts("");
		}
	}
	printf("%d\n", out);
}
signed main(){
	assert(freopen("sale.in","r",stdin));
	assert(freopen("sale.ans","w",stdout));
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