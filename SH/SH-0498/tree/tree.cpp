#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+5;
int tms;
ll n,m,sum[N];
struct tree{
	ll fa,id,w,h;
	int val;
	vector<int> son;
}t[N];
void ycl(){for(int i=1;i<N;i++) sum[i]=sum[i-1]+i;}
void dfs(int x,int ht){
//	cout<<x<<endl;
	t[x].h=ht;
	for(int i=0;i<t[x].son.size();i++){
		dfs(t[x].son[i],ht+1);
		t[x].w+=t[t[x].son[i]].w;
	}
}
void solve_sp(){
	ll ans=0,maxx=0;
	for(int i=1;i<=n;i++){
		if(t[i].h==1){
			if(t[i].w>=2) ans+=t[i].w+1;
			else ans+=1;
			maxx=max(maxx,t[i].w);
		}
	}
	cout<<ans+maxx+1<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>tms;
	ycl();
	while(tms--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) t[i].son.clear();
		for(int i=2;i<=n;i++){
			cin>>t[i].fa;
			t[t[i].fa].son.emplace_back(i);
			t[i].id=i; t[i].w=1;
		}
		t[1].fa=t[1].w=t[1].id=1;
		dfs(1,0);
//		for(int i=1;i<=n;i++){
//			cout<<i<<" : "<<t[i].fa<<' '<<t[i].h<<' '<<t[i].w<<endl;
//		}
		if(m<=2) solve_sp();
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
