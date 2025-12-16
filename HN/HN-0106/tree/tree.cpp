#include<bits/stdc++.h>
using namespace std;
const int N = 8007;
bitset <N> flag;
int T,n,m;
int ans1,ans2,ans3,r[N];
int dep[N],siz[N],hev[N];
vector <int> V[N];
void Init1(){
	flag.reset();
	for(int i=0;i<=n;i++) r[i]=0;
	for(int i=0;i<=n;i++) dep[i]=siz[i]=hev[i]=0;
}
void Init2(){
	flag.reset();
	for(int i=0;i<=n;i++) r[i]=-1;
	for(int i=0;i<=n;i++) dep[i]=siz[i]=hev[i]=0;
}
bitset <N> DFS(int dq,int lst){
	int cnt=0,k=0; bool ok=false;
	bitset <N> res; res.reset();
	for(int yy : V[dq]){
		if(yy==lst) continue; 
		bitset <N> tmp=DFS(yy,dq);
		if(flag[yy]) k++;
		else res|=tmp;
		ans1+=r[yy]; ok=true;
	}if(!ok) flag[dq]=true;
	while(res[cnt] || k>0) {
		if(res[cnt]) cnt++;
		else {
			if(!cnt) ans1++;
			res[cnt]=true;
			k--;cnt++;
		}
	}res[cnt]=true; r[dq]=cnt;
	return res;
}
void DFS1(int dq,int lst){
	int maxn=0; siz[dq]=1;
	dep[dq]=dep[lst]+1;
	for(int yy : V[dq]){
		if(yy==lst) continue;
		DFS1(yy,dq); siz[dq]+=siz[yy];
		if(siz[yy]>maxn) maxn=siz[yy],hev[dq]=yy;
	}
}
void DFS2(int dq,int lst){
	if(hev[dq]) DFS2(hev[dq],dq);
	int dt=(siz[dq]-siz[hev[dq]]-1);
	r[dq]=r[hev[dq]]+dt+1; ans2+=r[dq]+1;
}
void DFS3(int dq,int lst){
	bool ok=false;
	for(int yy : V[dq]){
		if(yy==lst) continue;
		DFS3(yy,dq); ok=true;
	}if(!ok) flag[dq]=true;
}
void DFS4(int dq,int lst){
	int maxn=0; siz[dq]=1;
	dep[dq]=dep[lst]+1;
	for(int yy : V[dq]){
		if(yy==lst) continue;
		if(flag[yy]) continue;
		DFS4(yy,dq); siz[dq]+=siz[yy];
		if(siz[yy]>maxn) maxn=siz[yy],hev[dq]=yy;
	}
}
void DFS5(int dq,int lst){
	if(hev[dq]) DFS5(hev[dq],dq);
	int dt=(siz[dq]-siz[hev[dq]]-1);
	r[dq]=r[hev[dq]]+dt+1; ans3+=r[dq]+1;
}
void solve(){
	cin>>n>>m; 
	for(int i=0;i<=n;i++) V[i].clear();
	for(int i=2;i<=n;i++) {
		int x; cin>>x;
		V[x].push_back(i);
		V[i].push_back(x);
	}ans1=n; ans2=ans3=0;
	Init1(); DFS(1,0); ans1+=r[1]-flag.count();
	Init2(); DFS1(1,0); DFS2(1,0); 
	Init2(); DFS3(1,0); DFS4(1,0); DFS5(1,0); ans3+=flag.count()*2;
	cout<<max({ans1,ans2,ans3})<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
/*

freopen("tree.in","r",stdin);
freopen("tree.out","w",stdout);

1
7 2
1 1 2 2 2 3

10:06 G

11:06 G 


*/
