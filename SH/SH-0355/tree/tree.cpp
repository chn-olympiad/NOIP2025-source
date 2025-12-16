#include<cstring>
#include<utility>
#include<cstdio>
#include<unordered_map>
using namespace std;
using Hashmap=unordered_map<int,int>;
using PII=pair<int,int>;
const int SIZI=(1<<16)-1;
char bufi[SIZI];	char *Si=bufi,*Ti=bufi;
#define load() (Ti=bufi+fread(Si=bufi,1,SIZI,stdin))
#define gc() (((Si==Ti)&&(load(),Si==Ti))?EOF:(*Si++))
template<class T=int>
inline T read(){
	T x=0;	int f=1;	char ch=gc();
	for(;(ch<'0')||(ch>'9');ch=gc())
		(ch=='-')&&(f=-1);
	for(;(ch>='0')&&(ch<='9');ch=gc())
		x=x*10+ch-'0';
	return x*f;
}
const int SIZO=(1<<16)-1;
char bufo[SIZO];	int bufoidx;
#define flush() (fwrite(bufo,1,bufoidx,stdout),bufoidx=0)
#define pc(c) ((bufoidx==SIZO)&&flush(),bufo[bufoidx++]=c)
template<class T=int>
inline void write(T x){
	if(x<0){
		pc('-');	x=-x;
	}
	static int stk[20];	int top=0;
	do{
		stk[++top]=x%10;	x/=10;
	}
	while(x);
	for(;top;pc('0'+stk[top--]));
	pc('\n');	return;
}
const int N=4010;
int _,n,m,idx;	int h[N],e[N],ne[N];
Hashmap mp[N];
inline void dfs(int u){
	mp[u][0]=0;
	for(int i=h[u],v;i;i=ne[i]){
		dfs(v=e[i]);
		Hashmap mm;
		for(PII v1:mp[u])
			for(PII v2:mp[v]){
				int nv=v1.first|v2.first;
				mm[nv]=max(mm[nv],v1.second+v2.second);
			}
		mp[u].swap(mm);	Hashmap().swap(mp[v]);
	}
	Hashmap mm;
	for(int i=1;i<(1<<n);i<<=1)
		for(PII v:mp[u]){
			int nv=i|v.first;
			mm[nv]=max(mm[nv],__builtin_ctz(~(unsigned)nv)+v.second);
		}
	mp[u].swap(mm);	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	_=read();
	while(_--){
		n=read();	m=read();
		memset(h+1,0,n<<2);	idx=0;
		for(int a,b=2;b<=n;b++){
			e[++idx]=b;	ne[idx]=h[a=read()];	h[a]=idx;
		}
		dfs(1);	int res=0;
		for(PII v:mp[1])
			res=max(res,v.second);
		write(res);	Hashmap().swap(mp[1]);
	}
	flush();	return 0;
}
