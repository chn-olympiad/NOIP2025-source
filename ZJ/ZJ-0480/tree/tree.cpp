#include<bits/stdc++.h>
using namespace std;
#define int long long
#define INF 0x3f3f3f3f
const int N=8010;
int n,m,T,p[N];
vector<int> s[N],f[N],sum;
priority_queue<int> dd;
int d[N];
void dfs(int a){
	dd.push(d[a]);
	for(auto y:s[a]){
		d[y]=d[a]+1;
		dd.push(d[y]);
		dfs(y);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		memset(p,0,sizeof(p));
		memset(d,0,sizeof(0));
		s.clear();f.clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			f[i].push_back(p[i]);
			s[p[i]].push_back(i);
		}
		d[1]=0;;
		dfs(1);
		cout<<dd.top();
		if(m<=2){
			sort(d+1,d+1+n,greater<int>());
			for(int i=1;i<=n;i++){
				if(d[i]==2) sum+=1;
				else if(d[i]==1) sum+=2;
				else sum+=3;
			}
		}
		cout<<sum<<endl;
		while(!dd.empty()){
			dd.pop();
		}
	}
}