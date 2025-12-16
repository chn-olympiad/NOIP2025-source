#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll x=0,t=1;
	char a;
	while(!isdigit(a=getchar()))t=a=='-'?-1:t;
	do{x=(x<<1)+(x<<3)+(a^48);}while(isdigit(a=getchar()));
	return x*t;
}
inline void write(unsigned ll x){
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=5e4+5,M=3e3+5;
int n,q,a[N],mn=1e5,mx;
ll pre[N],f[N],g[M][M];
unsigned ll ans;
struct opt{int l,r;}op[N];
bool flag[N];
int num[N];
vector<int>G;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read(),pre[i]=pre[i-1]+a[i];
	q=read();
	for(int i=1;i<=q;i++){
		op[i].l=read(),op[i].r=read(),
		mn=min(mn,op[i].l),mx=max(mx,op[i].r);
		for(int j=op[i].l;j<=op[i].r;j++){
			if(flag[j])continue;
			flag[j]=1,G.push_back(j),num[j]=G.size()-1;
		}
	}
	for(int i=1;i<=n;i++)
		for(int j=0,all=G.size();j<all;j++)
			g[i][j]=-1e10;
	for(int i=1;i<=n;i++)
		for(int id=0,all=G.size();id<all;id++){
			int j=G[id];
			for(int p=max(i-j+1,1);p+j-1<=n and p<=i;p++)
				g[i][id]=max(g[i][id],pre[p+j-1]-pre[p-1]);
		}
			
	for(int i=1;i<=q;i++){
		int L=op[i].l,R=op[i].r;
		ans=0;
		for(int i=1;i<=n;i++)f[i]=-1e10;
		for(int i=1;i<=n;i++)
			for(int j=L;j<=R;j++){
				f[i]=max(f[i],g[i][num[j]]);
			}	
		//for(int i=1;i<=n;i++)cout << f[i] << ' ';
		//cout << '\n';
		for(int i=1;i<=n;i++){
			if(f[i]>=0)ans^=1ull*i*f[i];
			else ans^=1ull*i*((1ull<<64)+f[i]);
		}
		write(ans),putchar('\n');
	}
	return 0;
}
/*



*/
