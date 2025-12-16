#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
using namespace std;

namespace awa {
	const int N=114,M=800;
	int n,m;
	int p[N];
	int val[N],s[N];
	vector<int> son[N];
	vector<int> v[N];
	vector<int>v1[N];
	void read() {
		cin>>n>>m;
		for(int i=2; i<=n; i++) {
			cin>>p[i];
			son[p[i]].push_back(i);
		}

	}
	int ans=0;
	int sum=0;

	void calc(int u) {
		if(u==1)for(int i=1; i<=n; i++) v1[i].clear(),v1[i].push_back(val[i]);

		if(son[u].empty()) {
			for(int i=0; i<=n; i++) {
				int flg=0;
				for(int j:v1[u]) {
					if(i==j)
						flg=1;
				}
				if(flg==0) {
					sum+=i;

//					cout<<i<<' ';

					break;
				}
			}
			return ;
		} else for(int vv:son[u]) {
				calc(vv);
				for(int t:v1[vv]) {
					v1[u].push_back(t);
				}
				for(int i=0; i<=n; i++) {
					int flg=0;
					for(int j:v1[u]) {
						if(i==j)
							flg=1;
					}
					if(flg==0) {
						sum+=i;
//						if(i==4){
//							for(int o:v1[u]){
//								cout<<o<<' ';
//							}
//							cout<<"\n\n\n\n\n\n";
//						}
//						cout<<i<<' ';

						break;
					}
				}
			}

	}

	int tt=0;

	void dfs(int x) {
		if(x==n+1) {
			tt++;
			sum=0;
			calc(1);

//			cout<<tt<<' '<<sum<<'\n';

			ans=max(ans,sum);
			return;
		}
		for(int i=0; i<=n; i++) {
			val[x]=i;
			v[x].push_back(i);
			dfs(x+1);
			v[x].clear();
		}
	}





	void clear() {
		for(int i=1; i<=n; i++)v[i].clear(),son[i].clear(),v1[i].clear();
		memset(p,0,sizeof(int)*n+100);
		ans=n=m=0;
	}
}
int t;
int main() {
	cin>>t;
	freopen("tree.in","r",stdin);
	freopen("tree.in","w",stdout);
	while(t--) {
		awa::clear();
		awa::read();
		awa::dfs(1);
		cout<<awa::ans<<'\n';
	}
	return 0;
}
