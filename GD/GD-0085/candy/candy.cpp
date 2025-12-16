#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct node{
	int x,y,z;
} a[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].z=a[i].x+a[i].y;
	sort(a+1,a+1+n,[](node aa,node bb){
		return aa.z<bb.z;
	});
	int mer=a[1].z,ans,sum=0;
	sort(a+1,a+1+n,[](node aa,node bb){
		return aa.x<bb.x;
	});
	ans=2ll*m/mer;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,i+2ll*(m-sum)/mer);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1


*/
