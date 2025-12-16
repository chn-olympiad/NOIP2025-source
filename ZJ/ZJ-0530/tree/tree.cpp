#include <bits/stdc++.h>
#define fr1(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
using namespace std;
const int maxn=460;
namespace Esol{
	int n,m,p;
	long long ans=1345718;
	struct tree{
		vector<int> son;
		int x;
	}a[maxn];
	bool cmp(int p1,int p2){
		return a[p1].son.size()<a[p2].son.size();
	}
	int dfs(int u,int x){
		if(!a[u].son.empty())fr1(i,0,a[u].son.size()-1)x=max(x,dfs(a[u].son[i],i)+1);
		a[u].x=x;
		return x;
	}
	void main(){
	ans=0;
	cin>>n>>m;
	fr1(i,2,n)cin>>p,a[p].son.push_back(i);
	fr1(i,1,n)sort(a[i].son.begin(),a[i].son.end(),cmp);
	dfs(1,0);
	fr1(i,1,n){
		if(a[i].son.empty()){
			if(a[i].x==0)ans+=1;
		}else{
			ans+=a[i].x+1;
		}
	}
	cout<<ans<<endl;
	fr1(i,1,n)a[i].son.clear(),a[i].x=0;
	return;	
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//  freeopen("treee.in","r",stdout);
	cin.tie(0),cout.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T;
	while(T--)Esol::main();
	return 0;
}
/*
淏仄中今午反﹛豇井今午反
公木互睡井��六葆仃化支月 
*/
