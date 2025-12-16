#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node{
	int x,y;
}a[N];
int n,m,t[N],ans=0;
bool cmp(node a,node b){
	return a.x<b.x;
}
signed main(){
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		t[i]=a[i].x+a[i].y;
	}
	sort(t+1,t+n+1);
	sort(a+1,a+n+1,cmp);
	int id=0;
	double cnt=0.00,tt=t[1]/2.00;
	for(int i=1;i<=n;i++){
		cnt+=a[i].x,id++;
		if(m>=a[i].x&&double(cnt/ans+1)<=tt){
			ans++;
			m-=a[i].x;
		}
		else break;
	}
	ans+=m/t[1]*2;
	m%=t[1];
	if(m){
		for(int i=id;i<=n;i++){
			if(m>=a[i].x){
				ans++;
				m-=a[i].x;
			}
		}
	}
	cout<<ans;
	return 0;
}
