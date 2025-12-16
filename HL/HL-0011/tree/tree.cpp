#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int N=8e3+5;
vector<int > E[N];
int n,m,S[N],D[N],F[N],va[N];
struct kkk{
	int v,k;
}a[N];
bool cmp(kkk x,kkk y){
	return x.v>y.v;
}
void clr(){
	for(int i=1;i<N;i++)
		E[i].clear();
	memset(a,0,sizeof(a));
	D[1]=m;
}
void pre(int p){
	S[p]=1;	F[p]=0;
	for(int i=0;i<E[p].size();i++){
		int t=E[p][i];
		D[t]=D[p]-1;
		pre(t);		
		S[p]+=S[t];
	}
	return ;
}
void dfs(int p){
	if(E[p].size()==0){
		va[p]=0;
		F[p]=1;
		return ;
	}
	for(int i=0;i<E[p].size();i++){
		int t=E[p][i];
		dfs(t);
	}
	int tot=0;
	for(int i=0;i<E[p].size();i++){
		int t=E[p][i];	
		a[++tot].v=va[t];
		a[tot].k=t;
	}
	sort(a+1,a+1+tot,cmp);
	va[p]=va[a[1].k]+1;
	F[p]=F[a[1].k];
	for(int i=2;i<=tot;i++){
		int t=a[i].k;
		if(S[t]*(D[1]-D[t])>=F[t])
			va[p]+=S[t];
		else
			F[p]+=F[t];
	}
	F[p]+=(va[p]+1);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;	
		clr();			
		for(int i=2;i<=n;i++){
			int p;
			scanf("%d",&p);
			E[p].pb(i);
		}
		pre(1);		
		dfs(1);
		cout<<F[1]<<endl;	
	}
	
	return 0;
}