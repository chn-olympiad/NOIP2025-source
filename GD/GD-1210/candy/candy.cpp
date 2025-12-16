#include<bits/stdc++.h>
using namespace std;
long long n,x,y,m,cost1[100005],cost2=1e18+1,a1=1,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		cost1[i]=x;
		cost2=min(x+y,cost2);
	}
	cost1[n+1]=1e17;
	sort(cost1+1,cost1+1+n);
	while(m>0){
		if(cost1[a1]+cost1[a1+1]<cost2){
			if(m>=cost1[a1]){
				m-=cost1[a1];
				ans++;
				a1++;
			}else{
				break;
			}
		}else{
			if(m>=cost2){
				ans+=(m/cost2)*2;
				m%=cost2;
			}else{
				cost2=1e18+1;
			}
		}
		
	}
	cout<<ans;
} 
