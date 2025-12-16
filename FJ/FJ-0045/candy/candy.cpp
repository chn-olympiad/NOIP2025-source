#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
const int N=100050;
struct node{
	int x,y;
}a[N];
bool cmp(node i,node j){
	return i.x<j.x;
}
int n,m,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	qwq;
	cin>>n>>m;
	int mi=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		mi=min(mi,a[i].x+a[i].y);
	}
	int tt=m/mi;
	m-=mi*tt;
	ans=2*tt;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			ans++;
			m-=a[i].x;
		}
		else{
			if(i<n&&tt&&a[i].x+a[i+1].x<mi){
				tt--;
				m=m+mi-a[i].x-a[i+1].x;
				i++;
			}
		}
	}
	cout<<ans;
	return 0;
}
