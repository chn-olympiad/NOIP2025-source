#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 5e3 + 3;
const ll mod = 998244353;
int c,T,n,m;
int now[400];
int mp[400][400];//mp[i][j] 第i层的 编号j 有几个子节点
struct tree{
	int fa,dep;
}node[400]; 

int main(){
	cin.tie(nullptr) -> ios::sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		if(m == 2){
			int mp[N] = {};
			int cnt1 = 0,x,cnt0 = 0,ans = 0,maxi = -1;
			for(int i = 2;i <= n;i++){
				cin>>x;
				if(x == 1)cnt1++;
				else{
					if(mp[x] == 0)cnt0++;
					mp[x]++;
					maxi = max(mp[x],maxi);
				}
			}
			for(int i = 2;i <= n;i++)if(mp[i] != 0)ans += mp[i] + 1; 
			//cout<<cnt0<<'!'<<'\n'; 
			cout<<cnt0 + (cnt1 - cnt0) + ans + maxi + 2<<'\n';
		}
		else if(n <= 360){
			int ans = 0,x;
			m = 0;
			memset(mp,0,sizeof(mp));
			memset(node,0,sizeof(node));
			memset(now,0,sizeof(now));
			node[1] = {0,0};
			for(int i = 2;i <= n;i++){
				cin>>x;
				if(x == 1){
					mp[0][1]++;
					node[i] = {1,1};
				}
				else{
					mp[node[x].dep][x]++;
					node[i] = {x,node[x].dep + 1};
					m = max(node[x].dep + 1,m);
				}
			}
			//cout<<m<<'\n';
			for(int i = m;i >= 0;i--){
				for(int j = 1;j <= n;j++){
					if(node[j].dep == i){
						if(now[j] == 0){
							if(mp[i][j] == 0){
								now[j] = now[node[j].fa];
								now[node[j].fa]++;
							}
						}
						else{
							now[node[j].fa] = max(now[node[j].fa],now[j] + 1);
						}
						if(mp[i][j] == 0){
							if(now[j] == 0)ans++;
						}
						else ans += now[j] + 1;
						//cout<<j<<' '<<ans<<'\n';
					}
				}
			}
			cout<<ans<<'\n';
		}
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
