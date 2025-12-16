#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<climits>
#include<map>
#include<set>
#include<queue>
#include<vector>
#include<bitset>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
template <typename T>
inline void read(T&x){
	int w = 0;x = 0;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') w=  1;
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = (x<<1)+(x<<3)+(ch^48);
		ch = getchar();
	}
	if(w) x = ~x+1;
}
template <typename T,typename...Args>
inline void read(T&t,Args&...args){
	read(t); read(args...);
}
template <typename T>
inline T Max(T x,T y){ return (x > y ? x : y); }
template <typename T>
inline T Min(T x,T y){ return (x < y ? x : y); }
template <typename T>
inline T Abs(T x){ return (x < 0 ? ~x+1 : x); }
const int N = 8e3+10;
int n,m;
vector <int> g[N];
namespace Sub1{
int b[N],ans,num;
bitset <15> vis[15],tmp;
inline void get(int now,int fu){
	vis[b[now]] = 1;
	for(int i=(int)g[now].size()-1;i>=0;--i){
		int tto = g[now][i];
		if(tto==fu) continue;
		get(tto,now);
		vis[now] |= vis[tto];
	}
	num += (tmp^vis[now])._Find_first()+1; 
}
inline void check(){
	for(int i=1;i<=n;++i) vis[i].reset();
	tmp.set();
	num = 0;
	get(1,0);
	ans = Max(ans,num);
}
inline void dfs(int step){
	if(step>n){
		check();
//		for(int i=1;i<=n;++i) cout << b[i] << " "; cout << endl;
//		cout << num << endl;
		return ;		
	}
	for(int i=0;i<=n;++i){
		b[step] = i;
		dfs(step+1);
		b[step] = 0;
	}
}
inline void solve(){
	ans = 0;
	dfs(1);
	printf("%d",ans-1);
}
}
namespace Sub2{
inline void solve(){
	printf("%d",n+1);
}
}
int main(){
//	freopen("in.in","r",stdin);
//	freopen("out.out","w",stdout);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	int T; read(T);
	while(T--){
		read(n,m);
		for(int i=2,u;i<=n;++i){
			read(u);
			g[u].push_back(i);
		}
		if(n<=13) Sub1 :: solve();
		else if(m==2) Sub2 :: solve();
		 
		if(T){
			putchar('\n');
			for(int i=1;i<=n;++i) g[i].clear();
		}
	}


	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
