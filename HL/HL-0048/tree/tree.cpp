#include <bits/stdc++.h>
using namespace std;   
int fa[5000],n,m,t;
int ans[6];
int er[5000];
priority_queue<int> q;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
    cin>>t;
    int www=t;
    while(t--){
    	cin>>n>>m;
    	if(m==1){
    		for(int i=1;i<=n-1;i++){
    			cin>>fa[i];
			}
			ans[t]=n+2;
		}
		else if(m==2){
			int j=1;
			for(int i=2;i<=n;i++){
				cin>>fa[i];
			}
			for(int i=2;i<=n;i++){
				if(fa[i]==1) continue;
				else er[fa[i]]++;
			}			
				for(int i=2;i<=n;i++){
					if(er[i]!=0){
						ans[t]+=er[i]+2;
						q.push(er[i]);
					}
					else
						if(er[i]==0&&fa[i]==1) {
						ans[t]++;
						q.push(er[i]);
					    }
					 
					
				}
				ans[t]+=q.top()+2;	
		}
		memset(fa,0,sizeof(fa));
		memset(er,0,sizeof(er));
		while(q.size()!=0) q.pop();
		n=m=0;
	}
	for(int i=www-1;i>=0;i--)
	    cout<<ans[i]<<endl;
	return 0;
}
