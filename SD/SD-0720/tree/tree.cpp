#include<bits/stdc++.h>
using namespace std;
#define int long long
int T;

int n;
int m;
struct node{
	int nex,to;
}e[500005];
int he[500005];
int tot;
inline void add(int x,int y){
	e[++tot].nex=he[x];
	e[tot].to=y;
	he[x]=tot;
}
int a[500005];
bitset<10>s[10005];
int f[100005];


int res;
int ans;

inline void dfs(int x){
	s[x]&=0;
	s[x]|=(1<<a[x]);
	for (int i=he[x];i;i=e[i].nex){
		int v=e[i].to;
		dfs(v);
		s[x]|=s[v];
	}
	for (int i=0;i<=n;i++){
		if (!s[x][i]){
			ans+=i;
			return;
		}
	}
}
inline void bl(int x){
	if (x>n){
		ans=0;
		dfs(1);
		res=max(ans,res);
		return;
	}
	for (int i=0;i<n;i++){
		a[x]=i;
		bl(x+1);
	}
}

inline void clear(){
	for (int i=1;i<=n;i++){
		he[i]=0;
		e[i].nex=0;
		e[i].to=0;
		a[i]=0;
		s[i]&=0;
		f[i]=0;
	}
	tot=0;
}


const double eps=1e-12;

inline void sa(){
	for (int i=1;i<=n;i++){
		a[i]=0;
		s[i]&=0;
	}
	dfs(1);
	res=max(res,ans);
	double t=1123.0;
	while (t>eps){
		int p=rand()%n+1; 
		int val=rand()%n+1;
		a[p]=val;
		
		for (int i=1;i<=n;i++){
			s[i]&=0;
		}
		ans=0;
		dfs(1);
		if (ans-res>0){
			res=ans;
		}
		else if(exp(ans)*RAND_MAX<rand()){
			res=ans;
		}
		t*=0.977;
	}
}

inline void solve(){
	clear();
	cin>>n>>m;
	for (int i=2;i<=n;i++){
		int x;	
		cin>>x;
		add(x,i);	
	} 
	if (n<=7){
		res=0;
		bl(1);
		cout<<res<<"\n";
		return;
	}
	res=0;
	int pp=25;
	while (pp--){
		sa();
	}
	cout<<res<<'\n';
}


signed main(){
	srand(time(0));
	srand(rand());
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while (T--){
		solve();
	}	
	
	
	return 0;
} 
