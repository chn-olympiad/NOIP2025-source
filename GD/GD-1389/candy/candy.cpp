#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,fl,dp[N],ans;
struct node{
	int x,y;
}a[N];
int cmp(node l,node r){
	if((l.x+l.y)!=(r.x+r.y)){
		return (l.x+l.y)<(r.x+r.y);
	}else{
		return l.x>r.x;
	}
}
int cmp2(node l,node r){
	return l.x<r.x;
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
	}
	sort(a+1,a+1+n,cmp);
	fl=a[1].x+a[1].y;
	sort(a+1,a+1+n,cmp2);
	int t=m/fl;
	ans+=(t*2);
	m%=fl;
	for(int i=1;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
			ans++;
		}else{
			if((a[i].x+a[i+1].x)<(fl+m)){
				m=m+fl-(a[i].x+a[i+1].x);
				i++;
			}
		}
	}
	cout<<ans;
	return 0;
}
