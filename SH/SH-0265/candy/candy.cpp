#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int x[100005],y[100005],cost=2000000005;
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		cost=min(cost,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	long long sum=0;
	int cnt=0;
	for(int i=0;i<=n;i++){
		if(i!=0){
			sum+=x[i];
			cnt=i;
		}
		if(sum>m){
			break;
		}
		long long k=m-sum;
		long long num=k/cost;
		ans=max(ans,num*2+cnt);
	}
	cout<<ans;
	return 0;
}
