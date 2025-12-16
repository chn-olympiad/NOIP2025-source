#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using db=double;
#define endl '\n'
const int N=8005;
mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
uniform_real_distribution<db> Rand(0.0,1.0);
int n,m,ans,dmax;
int a[N],pre[N];
int fa[N],d[N],cnt[N],yezi[N];
vector<int> dep[N];
unordered_map<int,int> s[N];
int flag=0;
int calc(){
	int res=0;
	for(int i=dmax;i>=0;--i){
		for(int x:dep[i]){
			int tmp=0;
			if(yezi[x]==1){
				uniform_int_distribution<int> Ran(0,n);
				a[x]=Ran(rnd)-Ran(rnd);
				if(a[x]<0) a[x]=0;
				s[fa[x]][a[x]]=1;
				s[x][a[x]]=1;
				for(int mex=0;mex<=n;++mex){
					if(!s[x].count(mex)){
						tmp=mex;
						break;
					}
				}
				res+=tmp; 
				continue;
			}
			for(int mex=0;mex<=n;++mex){
				if(!s[x].count(mex)){
					tmp=mex;
					break;
				}
			}
			uniform_int_distribution<int> Ran(tmp,n);
			a[x]=Ran(rnd);
			s[x][a[x]]=1;
			for(int mex=0;mex<=n;++mex){
				if(!s[x].count(mex)){
					tmp=mex;
					break;
				}
			}
			res+=tmp;
			for(auto it=s[x].begin();it!=s[x].end();++it){
				s[fa[x]][(*it).first]=1;
			}
		}
	}
	flag=1;
	return res;
}
int calc2(){
	int res=0;
	for(int i=dmax;i>=0;--i){
		for(int x:dep[i]){
			int tmp=0;
			if(yezi[x]==1){
				if(a[x]<0) a[x]=0;
				s[fa[x]][a[x]]=1;
				s[x][a[x]]=1;
				for(int mex=0;mex<=n;++mex){
					if(!s[x].count(mex)){
						tmp=mex;
						break;
					}
				}
				res+=tmp; 
				continue;
			}
			for(int mex=0;mex<=n;++mex){
				if(!s[x].count(mex)){
					tmp=mex;
					break;
				}
			}
			if(a[x]<0) a[x]=0;
			s[x][a[x]]=1;
			for(int mex=0;mex<=n;++mex){
				if(!s[x].count(mex)){
					tmp=mex;
					break;
				}
			}
			res+=tmp;
			for(auto it=s[x].begin();it!=s[x].end();++it){
				s[fa[x]][(*it).first]=1;
			}
		}
	}
	flag=1;
	return res;
}
void sa(){
	db T=10000;
	int now=0;
	while(T>0.01){
		for(int i=1;i<=n;++i) pre[i]=a[i];
		for(int i=1;i<=n;++i) s[i].clear();
		int tmp=calc();
		db e=now-tmp;
		if(e<0) now=tmp;
		else if(exp(-e/T)>Rand(rnd)) now=tmp;
		else{
			for(int i=1;i<=n;++i) a[i]=pre[i];
		}
		if(now>ans) ans=now;
		T*=0.99;
	}
	for(int op=1;op<=100;++op){
		for(int i=1;i<=n;++i) s[i].clear();
		for(int i=1;i<=n;++i) a[i]=a[i]+(rnd()%5)-2;
		int p=calc2();
		if(p>ans) ans=p;
	}
	for(int i=1;i<=n;++i) a[i]=pre[i];
}
void init(){
	ans=dmax=0;
	for(int i=1;i<=n;++i) dep[i].clear();
	for(int i=1;i<=n;++i) cnt[i]=yezi[i]=0;
}
int T;
void solve(int op){
	cin>>n>>m;
	init();
	for(int i=2;i<=n;++i){
		cin>>fa[i];
		d[i]=d[fa[i]]+1;
		cnt[fa[i]]++;
		dep[d[i]].emplace_back(i);
		if(d[i]>dmax) dmax=d[i];
	}
	for(int i=1;i<=n;++i){
		if(!cnt[i]) yezi[i]=1;
	}
//	for(int i=1;i<=100;++i) sa();
	while((db)clock()/CLOCKS_PER_SEC<(db)(1.9/T)*op) sa();
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>T;
	dep[0].emplace_back(1);
	for(int i=1;i<=T;++i) solve(i);
	return 0;
}
