#include<bits/stdc++.h>
#define int long long
#define ld long double
using namespace std;
const int N=1e5+10;
struct node{
	int x,y;
}a[N];
int n,m,minn=1e18,sum,k,ans;
bool cmp(node x,node y){
	return x.x<y.x;
}
inline int calc(int i,int sum){
	int p=(m-sum)/minn;
	return i+p*2;
}
signed main(){         
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,cmp);
	ans=calc(0,0); 
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,calc(i,sum));	
	}
	cout<<ans<<endl;
	return 0;
}

