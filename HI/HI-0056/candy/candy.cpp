#include<bits/stdc++.h>
using namespace std;

int n,m;
vector<vector<int>> p;
int dp1[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	p.push_back({0,0,0});
	for(int i=1;i<=n;i++){
		int t1,t2;
		cin>>t1>>t2;
		p.push_back({t1,t2,0});
		
	}
	int k=0,k2=0;
	for(int i=1;i<=m;i++){
		
		for(int j=1;j<=n;j++){
			
			if(p[j][2]%2==0){
				k=p[j][0];
				k2=p[j][1];
			} 
			else if(p[j][2]%2==1){
				k=p[j][1];
				k2=p[j][0];
			}
			
			if(i>=k){
				
				
				if(dp1[i]<dp1[i-k]+1){
					dp1[i]=dp1[i-k]+1;
					
					if(i>=k2+k){
						if(dp1[i]<dp1[i-k-k2]+2){
							dp1[i]=dp1[i-k-k2]+2;
							p[j][2]++;
						}	
					}
					p[j][2]++;
					
				}
			}
			
		}
	}
	
	cout<<dp1[m];
	return 0;
	
}
