#include<bits/stdc++.h>
#define endl '\n'
#define INF 2e18
#define int long long
#define fi first
#define se second
#define pb push_back
#define mem(x,v) memset(x,v,sizeof x)
using namespace std;
const int N = 1e5+5;

int n,m,k,sum,ans;
struct Candy{int x,y;}a[N];
bool cmp(Candy x,Candy y){return x.x<y.x;}
//9:08 Í¨¹ý 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m,k=INF,sum=0;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		k=min(k,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp),ans=(m/k)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,((m-sum)/k)*2+i);
	}
	cout<<ans;
	return 0;
} 
