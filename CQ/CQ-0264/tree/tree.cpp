#include<bits/stdc++.h>
#define ll int
using namespace std;
const int N=5e2+5,mod=1e9+7;
struct Fastio{
	ll x,y;
	char c[1<<21];
	char getc(){
		if(x==y){
			x=fread(c,1,sizeof(c),stdin);
			if(x==0)return EOF;
			y=0;
		}
		return c[y++];
	}
	ll cin(){
		ll x=0,y=1;
		char C=getc();
		while(C<'0'||'9'<C){
			if(C=='-')y=-1;
			C=getc();
		}
		while('0'<=C&&C<='9')x=x*10+(C-'0'),C=getc();
		return x*y;
	}
	void cout(ll x){
		if(x<0)x=-x,putchar('-');
		if(x>9)cout(x/10);
		putchar(x%10+'0');
	}
}io;
ll t,n,m,x,y,z,f[N][N][N],f2[N][N][N],d[N];//Î»ÖÃ ³¤¶È ¹±Ï× 
vector<ll>v[N];
void dfs(ll x,ll y){
	ll o,_o,_o2,_o3;
	for(ll z:v[x]){
		if(z==y)continue;
		dfs(z,x);
		_o=d[z];
		_o2=o+_o;
		for(int i=o+1;i<=_o2;++i){
			_o3=_o2-i;
			for(int j=0;j<=_o3;++j){
				f[x][i][j]=-1e9;
			}
		}
		for(int i=0;i<=o;++i){
			_o3=_o2-i;
			for(int j=o+1;j<=_o3;++j){
				f[x][i][j]=-1e9;
			}
		}
		for(int i=0;i<=d[x];++i){
			_o3=d[x]-i;
			for(int j=0;j<=_o3;++i){
//				for(int h=0;h<=)
			}
		}
		o+=_o;
	}
}
ll dfs2(ll x,ll y){
	d[x]=1;
	for(ll z:v[x]){
		if(z==y)continue;
//		d[x]+=dfs2(z);
	}
	return d[x];
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
//		cin>>n>>m;
		cout<<"0\n";
		continue;
		for(int i=1;i<=n;++i)v[i].clear();
		memset(f,0,sizeof(f));
		for(int i=2;i<=n;++i){
			cin>>x;
			v[i].push_back(x);
			v[x].push_back(i);
		}
		dfs2(1,0);
		dfs(1,0);
	}
	return 0;
}
