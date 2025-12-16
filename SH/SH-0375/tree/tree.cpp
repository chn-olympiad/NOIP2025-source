#include<bits/stdc++.h>
using namespace std;
#define FIIO "tree"
#define MULTITASK

#define START namespace wqc{
#define END }

START

typedef long long ll;
template<typename T>
void read(T& x){
	char ch=getchar();
	bool neg=0;x=0;//cout<<ch<<endl;
	while(!isdigit(ch)){
		if(ch=='-')neg=1;
		ch=getchar();
	}
	if(neg)while(isdigit(ch))x=x*10-(ch^48),ch=getchar();
	else while(isdigit(ch))x=x*10+(ch^48),ch=getchar();
}

template<typename T>
void write(T x){
	static int a[40];
	int t=0;bool neg=x<0;
	do{
		a[++t]=x%10,x/=10;
	}while(x);
	if(neg){
		putchar('-');
		while(t)putchar('0'-a[t--]);
	}else{
		while(t)putchar('0'+a[t--]);
	}
}


constexpr int N=8005;

int n,fa[N],val[N];
vector<int>son[N];
int ans=0;

pair<int,set<int> >calc(int x){
	int now=0;
	set<int>cur;cur.insert(val[x]);
	for(int v:son[x]){
		pair<int,set<int> >res=calc(v);
		now+=res.first;
		for(int x:res.second)cur.insert(x);
	}
	int mex=0;
	for(int i=0;i<=n;i++){
		if(cur.find(i)==cur.end()){
			mex=i;
		}
	}
	return make_pair(mex,cur);
}

void dfs(int x){ 
	if(x==n+1){
		ans=max(ans,calc(1).first);
		return;
	}
	for(int i=0;i<n;i++){
		val[x]=i;
		dfs(x+1);
	}
}

void main(){
	int m;read(n),read(m);
	for(int i=2;i<=n;i++){
		read(fa[i]);
		son[fa[i]].push_back(i);
	}
	dfs(1);
	cout<<ans<<endl;
}

END



























int main(){
	#ifdef FIIO
	freopen(FIIO".in","r",stdin);
	freopen(FIIO".out","w",stdout);
	#endif
	
	int T=1;
	#ifdef MULTITASK
	cin>>T;
	#endif
	while(T--)wqc::main();
	
	return 0;
}

// #include<bits/stdc++.h>
//freopen(
// freopen(
//	freopen(
// uid=1204080
// 100+28+0+5 /kk
