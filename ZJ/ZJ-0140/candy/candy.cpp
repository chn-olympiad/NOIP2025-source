#include<bits/stdc++.h>
#define int long long
#define gc getchar
#define pc putchar
#define rg register
#define PII pair<int,int>
#define LB lower_bound
#define fi first
#define se second
using namespace std;
using ll=long long;using db=double;
using ull=unsigned long long;
const ll INF=2e18;
namespace IO{
	inline int read(){
		int x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
const int N=1e5+10;
int n,m,sum[N];
PII p[N];
inline bool cmp(PII x, PII y){return x.fi<y.fi;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int s=INF;
	for(rg int i=1;i<=n;i++){
		p[i].fi=read(),p[i].se=read();
		s=min(s,p[i].fi+p[i].se);
	}
	sort(p+1,p+1+n,cmp);
//	for(rg int i=1;i<=n;i++) write(p[i].fi),pc(' '),write(p[i].se),puts("");
	for(rg int i=1;i<=n;i++) sum[i]=sum[i-1]+p[i].fi;
	int ans=0;
	for(rg int i=0;i<=n;i++){
		int k=m-sum[i];
		ans=max(ans,i+(k/s)*2);
	}
	write(ans);
	return 0;
}
