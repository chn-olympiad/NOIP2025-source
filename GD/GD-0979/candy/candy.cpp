#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,x,y,val,vl[100005],sum,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	val=10000000000000ll;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		val=min(val,x+y);
		vl[i]=x;
	}
	sort(vl+1,vl+n+1);
	for(int i=0;i<=n;i++){
		sum+=vl[i]; 
		if(sum<m)ans=max(ans,i+(m-sum)/val*2);
	}
	cout<<ans;
	return 0;
}
