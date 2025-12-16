#include<bits/stdc++.h>
using namespace std;
long long n,m,t,q,a,b,c,ans=0,fa[100000][10],de[100000][10],dp[100000][10],dpe[100000][10],val[100000][10],ge[100000][10];
vector<long long>zi[100000][10];
stack<long long>s[10]; 
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		de[1][t]=0;
		for(long long i=2;i<=n;i++){
			scanf("%lld",&a);
			fa[i][t]=a;
			zi[a][t].push_back(i);//0¿ªÊ¼ 
		}
	//	cout<<zi[1][1];
		s[t].push(1);
		while(!s[t].empty()){
			b=s[t].top();
			s[t].pop();
			for(long long i=0;i<zi[b][t].size();i++){
				de[zi[b][t][i]][t]=de[b][t]+1;
				s[t].push(zi[b][t][i]);
			}
		}
		for(long long i=m;i>=0;i--){
			for(long long j=1;j<=n;j++){
				if(de[j][t]==i){
					ge[j][t]++;
					if(dp[j][t]==0&&dpe[j][t]==0){
						dpe[fa[j][t]][t]++;
						ge[fa[j][t]][t]++;
					}
					else if(dp[j][t]==0){
						ans++;
						dp[j][t]=dpe[j][t];
						ans+=dp[j][t]+1;
						val[j][t]=dp[j][t]+1+1;
						dp[fa[j][t]][t]=max(dp[j][t]+1,dp[fa[j][t]][t]);
					}
					else{
						for(long long x=0;x<zi[j][t].size();x++){
							long long z=zi[j][t][x];
							ge[j][t]+=ge[z][t];
							if(dp[z][t]+1!=dp[j][t]){
								if(val[z][t]<(i+1)*ge[z][t]){
									ans-=val[z][t];
									if(dp[z][t]!=0) dpe[j][t]+=ge[z][t];
								}
								else{
									val[j][t]+=val[z][t];
								}
							}
							else{
								val[j][t]+=val[z][t];
							}
							
						}
						dp[j][t]+=dpe[j][t];
						ans+=dp[j][t]+1;
						val[j][t]+=dp[j][t]+1;
						dp[fa[j][t]][t]=max(dp[j][t]+1,dp[fa[j][t]][t]);
					}
				}
				
			}
		}
		
		cout<<ans<<endl;
	}
	return 0;
} 
/*
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12
*/
/*
52
31
25
50
46
*/
