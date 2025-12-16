#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=8005;
int T;
int n,m,ans;
int fa[N];
int depth,tmax;
struct tree{
	int c,dep,sz;
	vector<int> son;
}t[N];
void init(){
	for(int i=1;i<=n;i++){
		t[i].c=0;
		t[i].dep=0;
		t[i].sz=0;
		t[i].son.clear();
	}
	ans=0;
	tmax=0;
	depth=0;
}
bool cmp(int a,int b){
	return t[a].sz>t[b].sz;
} 
void dfs1(int p){
	int res=0;
	for(int i=0;i<t[p].son.size();i++){
		dfs1(t[p].son[i]);
		res+=t[t[p].son[i]].sz;
	}
	sort(t[p].son.begin(),t[p].son.end(),cmp);
	t[p].sz=res+1;
	return;
} 
void dfs(int p,int tmp,int op){
	//cout<<p<<" "<<tmp<<" "<<op<<" "<<tmax<<endl;
	if(t[p].dep==depth){
		t[p].c=tmp+op*(tmax+1);
		tmax=max(tmax,t[p].c);
		//cout<<p<<" "<<t[p].c<<endl;
		if(t[p].c==0) ans++;
		return;
	}
	/*if(t[p].son.size()==0){
		t[p].c=tmp+1;
		ans++;
		return;
	}*/
	int up=t[p].sz+t[1].sz-t[fa[p]].sz,down=t[p].sz*(t[p].sz+1)/2;
	if((up<=down&&op==0)){
		int mx=-1;
		for(int i=0;i<t[p].son.size();i++){
			dfs(t[p].son[i],i,0);
			mx=max(mx,t[t[p].son[i]].c);
		}
		t[p].c=mx+1;
		tmax=max(tmax,t[p].c);
		//cout<<p<<" "<<t[p].c<<endl;
		ans+=t[p].c+1;
	}
	else{

		int mx=-1;
		for(int i=0;i<t[p].son.size();i++){
			if(tmax==0){
				dfs(t[p].son[i],i,0);
				ans++;
			}
			else dfs(t[p].son[i],i,1);
			mx=max(mx,t[t[p].son[i]].c);
			tmax=max(tmax,t[p].c);
		}
		t[p].c=mx+1;
		if(t[p].sz==1) t[p].c+=(tmax+1);
		tmax=max(tmax,t[p].c);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(); m=read();
		init();
		t[1].dep=0;
		for(int i=2;i<=n;i++){
			fa[i]=read();
			t[fa[i]].son.push_back(i);
			t[i].dep=t[fa[i]].dep+1;
			depth=max(depth,t[i].dep);
		}
		dfs1(1);
		dfs(1,0,0);
		cout<<ans+1<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
