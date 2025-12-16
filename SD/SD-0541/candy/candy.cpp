#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,sum,ta,s=1e10,y;
long long x[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		s=min(s,x[i]+y);
	}
	sort(x+1,x+n+1);
	sum=m/s;
	long long k,mm;
	for(int i=0;i<=sum;i++){
		k=1;
		ta=i*2;
		mm=m-i*s;
		while(x[k]<=mm && k<=n){
			ta++;
			mm-=x[k++];
		}
		ans=max(ans,ta);
	}
	cout<<ans;
	return 0;
}
