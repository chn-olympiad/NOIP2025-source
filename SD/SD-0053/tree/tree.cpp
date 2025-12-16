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
	int n,m;
	void solve(){
		cin>>n>>m;
		for(int i=1,a;i<n;i++){
			cin>>a;
		}
		cout<<n+1<<endl;
	}
}
int T=1;
signed main(){
	file("tree");
	read(T);
	while(T--){
		white_carton::solve();
	}
}