#include <bits/stdc++.h>

using namespace std;

const int MAXN = 8e3+10;

struct Node{
	int to;
	int next;
	int v;
	Node(){to=next=v=0;}
} tre[MAXN];

int cnt=1,h[MAXN];

void add(int to,int v){
	tre[++cnt].to=to;
	tre[cnt].v=v;
	tre[cnt].next=h[to];
	h[to]=cnt;
}

int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while(t--){
		memset(h,0,sizeof(h));memset(tre,0,sizeof(tre));cnt=1;
		int n,m;cin>>n>>m;
		for(int k=2;k<=n;k++){
			int in;cin>>in;
			add(in,cnt);
		}
		long long ans=0;
		for(int i=1;i<=cnt;++i)
			ans+=tre[i].v;
		cout<<ans<<"\n";
	}

	return 0;
}

