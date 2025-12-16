//100 pts
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,t_ans=1e18,ans;
int pre[N];
struct node{
	int x;
	int y;
	int z;
}a[N];
//bool cmp1(node x,node y){
//	return x.z<y.z;
//}
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		t_ans=min(t_ans,a[i].z);
	}
//	sort(a+1,a+1+n,cmp1);
//	for(int i=1;i<=10;i++){
//		cerr<<a[i].x<<" "<<a[i].z<<"\n";
//	}
//	cerr<<"\n";
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i].x;
	}
	for(int i=0;i<=n;i++){//chose 1-i
		int t=m;
		t-=pre[i];
		t/=t_ans;
		t*=2;
		ans=max(ans,t+i);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

*/
