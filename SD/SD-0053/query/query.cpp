#include<bits/stdc++.h>
#define int long long
#define ll long long
#define fir first
#define sec second
#define pii pair<int,int>
#define inf 0x3f3f3f3f
#define INF 0x3f3f3f3f3f3f3f3f
#define file(__a) freopen(__a".in","r",stdin),freopen(__a".out","w",stdout)
using namespace std;
template<typename T>
void read(T &x){
	T f=1,c=0;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(isdigit(ch)){
		c=(c<<1)+(c<<3)+(ch^48);
		ch=getchar();
	}
	x=f*c;
}
template<typename T,typename ...Args>
void read(T &x,Args &...args){
	read(x),read(args...);
}
namespace white_carton{
	int n,a[50010],st[100010][20],LGG2[50010],q,l,r;
	int query(int l,int r){
		int w=LGG2[r-l+1];
		return max(st[l][w],st[r-(1<<w)+1][w]);
	}
	void solve(){
		cin>>n;
		for(int i=1;i<=n;i++){
			read(a[i]);
			a[i]+=a[i-1];
			st[i][0]=a[i];
		}
		LGG2[0]=-1;
		for(int i=1;i<=n;i++){
			LGG2[i]=LGG2[i/2]+1;
		}
		LGG2[0]=0;
		for(int j=1;j<=16;j++){
			for(int i=1;i<=n-(1<<j)+1;i++){
				st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
			}
		}
		cin>>q;
		while(q--){
			read(l,r);
			unsigned int ans=0;
			for(int i=1;i<=n;i++){
				int maxn=-INF;
				for(int j=max(1ll,i-r+1);j<=i;j++){
					maxn=max(maxn,query(max(i,j+l-1),min(n,j+r-1))-a[j-1]);
				}
				ans^=(unsigned int)(i*maxn);
			}
			cout<<ans<<endl;
		}
	}
}
int T=1;
signed main(){
	file("query");
	// read(T);
	while(T--){
		white_carton::solve();
	}
}