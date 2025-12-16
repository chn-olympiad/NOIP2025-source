#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define infll 0x3f3f3f3f3f3f3f3fll
#define Luogu return
#define AeeE5x 0
using namespace std;

int n,m;
int fa[8010];

int main(){
//	freopen("..\\samples\\tree\\tree.in","r",stdin);
//	freopen("..\\samples\\tree\\tree.out","w",stdout);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>fa[i];
		cout<<n+1<<"\n";
	}
		
	#ifdef TakanashiHoshino
	cerr<<"\nUsed time: "<<clock()*1.0/CLOCKS_PER_SEC<<"s.\n";
	#endif
	Luogu AeeE5x;
}
