#include<bits/stdc++.h>
#include<vector>
using namespace std;
long long n,m;
vector<long long>costx,costy;
long long cost2=1000000000000000;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m; 
	costx=vector<long long>(n);
	costy=vector<long long>(n);
	for(long long i=0;i<n;i++){
		cin>>costx[i]>>costy[i];
		cost2=min(cost2,costx[i]+costy[i]);
	}
	sort(costx.begin(),costx.end());
	long long ans=0,res=2*(m/cost2);
	long long maxsell=m/cost2;
	m=m%cost2;
	for(long long i=0;i<n;i++){
		ans=max(ans,res);
		while(m<costx[i]){
			if(maxsell==0)break;
			maxsell--;
			m+=cost2;
			res-=2;
		}
		if(m>=costx[i]){
			m-=costx[i];
			res++;
		}
	}
	cout<<ans<<endl; 
	return 0;
} 
