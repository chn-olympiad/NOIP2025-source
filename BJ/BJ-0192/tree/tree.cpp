#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[12337];
vector <int> tr[8005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i=1;i<=n;i++)tr[i].clear();
		for(int i=2;i<=n;i++){cin >> fa[i];
		tr[fa[i]].push_back(i);}
		if(m==2){
			int maxson=-1,ans=0;
			for(int i=2;i<=n;i++){
				if(fa[i]==1){
					//cout << i << tr[i].size();
					maxson=max(maxson,(int)tr[i].size());
					if(tr[i].size()!=0)ans+=tr[i].size()+2;
					else ans++;
				}
			}
			ans+=maxson+2;
			cout << ans << endl;
		}
	}
	return 0;
}