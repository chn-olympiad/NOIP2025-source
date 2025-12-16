#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x,y,a[100005],b[100005],c1,c2,sum,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x>>y,a[++c1]=x+y,b[++c2]=x;
	sort(a+1,a+c1+1),sort(b+1,b+c2+1);
	for(int i=0;i<=c2;i++){
		sum+=b[i];
		if(sum<=m)ans=max(ans,((m-sum)/a[1])*2+i);
	}
	cout<<ans;
}
