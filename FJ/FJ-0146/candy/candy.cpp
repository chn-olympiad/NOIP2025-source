#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+10,inf=3e9;

struct candy{
	int a,b;
}c[N];

int n,m;
int mn=inf;

bool cmp(candy x,candy y){
	return x.a<y.a; 
}

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>c[i].a>>c[i].b,mn=min(mn,c[i].a+c[i].b);
	sort(c+1,c+1+n,cmp);
	int ans=(m/mn)*2,sum=0;
	for(int i=1;i<=n;i++){
		sum+=c[i].a;
		int res=m-sum;
		ans=max(ans,(res/mn)*2+i);
	}
	cout<<ans;
	return 0;
} 
