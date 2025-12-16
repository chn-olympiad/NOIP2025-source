#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pa pair<int,int>
#define mkp make_pair
#define FI first
#define SE second
int n,m,mn,ans;
struct did{
	int x,y,z; 
}a[100005];
bool cmp(did p,did q){
	return p.z>q.z;
}
bool cmp2(did p,did q){
	return p.x<q.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	mn=a[n].z;
	sort(a+1,a+n+1,cmp2);
	ans=m/mn*2;
	for(int i=1,res=0;i<=n;i++){
		res=res+a[i].x;
		ans=max(ans,(m-res)/mn*2+i);
//		cout<<i<<' '<<ans<<'\n';
	}
	cout<<ans;
	return 0;
}

