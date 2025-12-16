#include<bits/stdc++.h>
using namespace std;
int x[100002],y[100001];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		scanf("%d%d",&x[i],&y[i]);
	for(int i=1;i<=n;i++)
		y[i]=x[i]+y[i];
	sort(x+1,x+n+1),sort(y+1,y+n+1);
	long long ans=0;
	long long now=0;
	for(int i=0;i<=n;i++){
		ans=max(ans,i+(m-now)/y[1]*2);
		now=now+x[i+1];
	}
	cout<<ans;
	return 0;
}
