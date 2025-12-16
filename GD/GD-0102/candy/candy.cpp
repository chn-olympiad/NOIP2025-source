#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=(1ll<<60);
const int N=1e6+7;
struct node{
	int x,y;
	bool operator<(const node& t)const{
		return x<t.x;
	}
}a[N];
int n,m;
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mi=inf;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	sort(a+1,a+1+n);
	int res=m/mi*2,sum=0;
	for(int i=1;i<=n;i++){
		sum=sum+a[i].x;
		if(sum>m) break;
//		int t=
		res=max(res,(m-sum)/mi*2+i);
	}
	cout<<res<<'\n';
	return 0;
}
