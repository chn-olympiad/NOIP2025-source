#include<bits/stdc++.h>
#define rd read()
#define ll long long
#define for_(a,b,c) for(int a=b;a<=c;++a)
#define For_(a,b,c) for(int a=b;a>=c;--a)
#define pb push_back
#define pi pair<int,int>
#define pl pair<ll,ll>
#define fs first
#define sc second
#define Cmax(a,b) (a=max(a,b))
#define Cmin(a,b) (a=min(a,b))
#define Cadd(a,b) (a=(a+(b))%MD)
#define Csub(a,b) (a=(a+MD-(b))%MD)
#define Cmul(a,b) (a=a*(b)%MD)
#define md (l+r>>1)
#define il inline
#define lowbit(x) ((x)&-(x))
using namespace std;
il ll read(){ll d=0,f=0;char ch=getchar();while(!isdigit(ch)){if(ch=='-')f=1;ch=getchar();}while(isdigit(ch)){d=(d<<1)+(d<<3)+ch-'0';ch=getchar();}return f?-d:d;}
	int n,m;
	const int N=8010;
	int fa[N];
	vector<int>e[N];
	int a[N];
	int b[10];
	ll ans=0;
	il int cal(int x){
		return __lg(lowbit(~b[x]));
	}
	il void dfs(int x){
		b[x]=0;
		b[x]|=(1<<a[x]);
		for(auto y:e[x]){
			dfs(y);
			b[x]|=b[y];
		}
	}
	il void check(){
		dfs(1);
		ll res=0;
		for_(i,1,n)res+=cal(i);
		Cmax(ans,res);
	}
	il void pt(int x){
		if(x>n){
			check();
			return;
		}
		for_(i,0,n-1){
			a[x]=i;
			pt(x+1); 
		}
	}
	il void sol(){
		ans=0;
		pt(1);
		cout<<ans<<"\n";
	}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	For_(TT,rd,1){
		n=rd,m=rd;
		for_(i,2,n){
			fa[i]=rd;
			e[fa[i]].pb(i);
		}
		sol();
	}
	
	
	
	return 0;
}
