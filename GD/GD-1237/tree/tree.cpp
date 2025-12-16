#include<bits/stdc++.h>
using namespace std;
int constexpr SIZE = 1<<21;
char in[SIZE],out[SIZE],*p1=in,*p2=in,*p3=out;
#define getc() (p1==p2&&(p1=(p2=in)+fread(in,1,SIZE,stdin),p1==p2)?EOF:*p2++)
#define flush() (fwrite(out,1,p3-out,stdout),p3=out)
#define putc(ch) (p3==out+SIZE?(flush()):0,*p3++=ch)
class Flush{public:~Flush(){flush();}}_;
template<class T>
void read(T &x){
	x =0;char c=  getc();int f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getc();
	}
	while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getc();
	}
	x*=f;
}
template<typename T,typename ...Args>
void read(T &x,Args&... x1){
	read(x),read(x1...);
}
template<typename type>
void write(bool flag,type x){
	static short sta[30];short top=0;
	if(x<0) putc('-'),x=-x;
	while(x || top==0) sta[++top] = x%10,x/=10;
	while(top--) putc(char(sta[top+1]^48));
	(flag)?putc(' '):putc('\n');
}
template<typename type,typename ...Args>
void write(bool flag,type x,Args... x1){
	write(flag,x),write(flag,x1...);
}
namespace my_space{
	using ll = long long;
	constexpr int N = 8e3+50;
	vector<int> a[N];
	int tmp[N],f[N][N],n,m,cnt,sum,ans;
	void check(int u,int v){
		f[u][tmp[u]] = 1;
		for(auto x:a[u]){
			if(u==v) continue;
			check(x,u);
			for(int i=1;i<=n;i++){
				f[u][i] |=f[x][i];
			}
		}
		for(int i=1;i<=n;i++){
			if(!f[u][i]){
				sum+=i-1;
				break;
			}
		}
	}
	void dfs(int u,int v){
		cnt++;
		for(int i=1;i<=n;i++){
			tmp[u] = i;
			for(auto x:a[u]){
				if(x==v) continue;
				dfs(x,u);
			}
			if(cnt==n){
				sum=0;
				check(1,0);
				ans = max(ans,sum);
			}
		}
	}
	int main(){
		freopen("tree.in","r",stdin);
		freopen("tree.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		int t;
		read(t);
		for(int i=1;i<=t;i++){
			read(n,m);
			for(int j=1;j<=n;j++) a[j].clear();
			for(int j=2;j<=n;j++){
				int x;
				read(x);
				a[x].push_back(j);
				a[j].push_back(x);
			}
			dfs(1,0);
			write(0,ans); 
		}/**/
		return 0;
	}
}
int main(){
	return my_space::main();
}
/*
2 
5 2 
1 1 2 2 
7 2 
1 1 2 2 2 3 
*/
