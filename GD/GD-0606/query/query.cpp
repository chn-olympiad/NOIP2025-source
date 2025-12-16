//不要忘记删掉freopen的注释!!!! 
#include<bits/stdc++.h>
using namespace std;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	int T;cin>>T;
	while(T--){
		vector<int>e[8005];
		vector<int>v;
		int c[8005];
		int n,m,maxdep=0;cin>>n>>m;
		int fa[8005];
		int dep[8005];
		int num[8005];
		int ans[8005];
		int dp[8005];
		int tp[8005];
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			dep[i]=dep[fa[i]]+1;
			maxdep=max(maxdep,dep[i]);
		}
		priority_queue<int>q;
		q.push(1);
		for(int i=1;i<=n;++i){
			if(dep[i]==maxdep){
				num[i]=1;
			}
		}
		for(int i=maxdep-1;i>=1;i--){
			for(int j=1;j<=n;++j){
				if(dep[j]==i){
					for(int k=0;k<e[j].size();++k){
						num[j]+=num[e[j][k]];
					}
					num[j]++;
				}
			}
		}
		//for(int i=1;i<=n;++i)cout<<num[i]<<" ";
		while(!q.empty()){
			int x=q.top();
			q.pop();
			c[x]=1;
			if(num[x]==1)break;
			int mx=0,mxnum;
			for(int i=0;i<e[x].size();++i){
				if(mx<num[e[x][i]]){
					mx=num[e[x][i]];
					mxnum=i; 
				}
			}
			q.push(e[x][mxnum]);
		}
		//for(int i=1;i<=n;++i)cout<<c[i]<<" "; 
		
		for(int i=1;i<=n;++i){
			if(dep[i]==maxdep){
				tp[i]=0;
				dp[i]=1;
			}
		}
		maxdep--;
		for(int i=1;i<=n;++i){
			if(dep[i]==maxdep){
				dp[i]=num[i]+2;
				tp[i]=num[i];
				if(c[fa[i]]&&c[i]==0){
					dp[i]=0;
				}
			}
		}
		
		for(int i=maxdep-1;i>=0;i--){
			for(int j=1;j<=n;++j){
				if(dep[j]==i){
					if(c[j]){
						tp[j]=num[j]-1;
						int cntt=0;
						for(int k=0;k<e[j].size();++k){
							cntt=max(cntt,dp[e[j][k]]);
							dp[j]=num[j]+cntt;
						}
					}
					if(!c[j]){
						int ma=0;
						int now;
						for(int k=0;k<e[j].size();++k){
							if(ma<tp[i]){
								ma=tp[i];
								now=i;
							}
							dp[j]+=dp[e[j][k]];
						}
						tp[j]=ma+1;
						dp[j]+=tp[j]+1;
					}
				}
			}
		}
		cout<<dp[1];
	}
	return 0;
}
