#include<bits/stdc++.h>
using namespace std;
int n,c1[100005];
long long m,a,b,c2,pre1=0,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	c2=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		cin>>a>>b;
		c1[i]=a;
		c2=min(c2,a+b);
	}
	sort(c1+1,c1+1+n);
	for(int i=0;i<=n;i++){
		pre1+=c1[i];
		ans=max(ans,((m-pre1)/c2)*2+i);
	}
	cout<<ans;
	return 0;
}
