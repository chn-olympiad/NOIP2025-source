#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int inf=2e18+10;
int n,m,k=inf;
struct nd{
	int a,b;
}t[N];
bool cmp(const nd &x,const nd &y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].a>>t[i].b;
		k=min(k,t[i].a+t[i].b);
	}
	sort(t+1,t+n+1,cmp);
	int ans=0,sum=0;
	ans=max(ans,(m/k)*2);
	for(int i=1;i<=n;i++){
		sum+=t[i].a;
		if(sum>m) break;
		ans=max(ans,((m-sum)/k)*2+i);
	}
	cout<<ans<<"\n";
}
