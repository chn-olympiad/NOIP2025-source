#include<bits/stdc++.h>
#define FOR(i,a,b) for(int i=(a);i<=(b);++i)
#define ll long long
#define ROF(i,a,b) for(int i=(a);i>=(b);--i)
#define gc getchar()
#define pb push_back
using namespace std;
ll rd(){
	ll x=0,f=1;
	char ch=gc;
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=gc; 
	}
	while(isdigit(ch)){
		x=x*10+ch-'0';
		ch=gc;
	}
	return x*f;
}
int casecnt;
int n,m;
const int N=20;
int fa[N];
int S[N];
int val[N];
vector<int>tu[N];
int ans;
int mex(int S){
	FOR(i,0,n+1)if(!((S>>i)&1))return i;
	assert(0);
	return 0;
}
int calc(int x){
	ll ret=0;
	for(int y:tu[x]){
		ret+=calc(y);
		S[x]|=S[y];
	}
	S[x]|=(1<<val[x]);
	ret+=mex(S[x]);
	return ret; 
}
void dfs(int x){
	if(x==n+1){
		FOR(i,1,n)S[i]=0;
		ans=max(ans,calc(1));
//		if(calc(1)==30){
//			FOR(i,1,n)cout<<val[i]<<" ";
//			cout<<endl;
//			FOR(i,1,n)cout<<S[i]<<" ";
//			cout<<endl;
//		}
		return;
	}
	FOR(i,0,n)val[x]=i,dfs(x+1);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	casecnt=rd();
	while(casecnt--){
		ans=0;
		n=rd(),m=rd();
		FOR(i,1,n)tu[i].clear();
		FOR(i,2,n)fa[i]=rd(),tu[fa[i]].pb(i);
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
} 
