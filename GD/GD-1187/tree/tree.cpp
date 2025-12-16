#include <bits/stdc++.h>
using namespace std;

int t;
int n,m;
int p[50005];
int v[50005];
vector<int>q;
int ans=0;
int B;
void dfs(int mq) {
	//cout<<"   "<<mq<<endl;
	if(mq==n+1) {
		//cout<<"     !"<<endl;
		int da=0;
		
		for(int i=1; i<=n; i++) {
		    q.clear();
			for(int j=1; j<=n; j++) {

				int u=j;
				while(1) {
					//cout<<"   "<<i<<" "<<j<<" "<<u<<endl;
					if(u==i) {
						q.push_back(v[j]);
						break;
					}
					if(u==1) break;
					u=p[u];
				}
			}
			sort(q.begin(),q.end());
			int mq=0;
			for(int i=0; i<q.size(); i++) {
				//cout<<"       "<<i<<" "<<mq<<" "<<q[i]<<endl; 
				if(q[i]==mq) {
					mq++;
				} else if(q[i]==mq-1) continue;
				else break;
			}
			da+=mq;
		}

		
		ans=max(ans,da);
		return ;
	}
	for(int i=0; i<=6; i++) {
		v[mq]=i;
		dfs(mq+1);
	}
}
vector<int>qq[10005];
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		for(int i=1;i<=n;i++) qq[i].clear();
		cin>>n>>m;
		B=sqrt(n)+1;
		for(int i=2; i<=n; i++){
			cin>>p[i];
			qq[p[i]].push_back(i);
		} 
		if(m==2){
			ans=0;
			int maxa=0;
			for(int i=2;i<=n;i++){
			    if(qq[i].size()==0){
			    	if(p[i]==1) ans++;
			    	
				}
				else{
			    	ans+=(qq[i].size()+2);
			    	int g=qq[i].size();
			    	maxa=max(g,maxa);
				}
			}
			ans+=(maxa+2);
			cout<<ans<<endl;
		}
		else{
		    ans=0;
			dfs(1);
		    cout<<ans<<endl;  
		}
		
	}

	return 0;
}
