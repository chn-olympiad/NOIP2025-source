#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int mod = 0;
constexpr ll inf = 0x3f3f3f3f3f3f3f3f;
constexpr int N = 1e5+7;
int n,m;
ll ans=0;
struct candy{
	ll x,y;
	int id;
	bool operator<(candy o)const{return x<o.x;}
}arr[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	ll min_tot = inf;
	ll min_p=0;
	ll min_x=inf;
	for(int i=1;i<=n;i++){
		cin>>arr[i].x>>arr[i].y;
		arr[i].id = i;
		if(min_tot>arr[i].x+arr[i].y){
			min_tot = arr[i].x+arr[i].y;
			min_p = i;
			min_x = arr[i].x;
		}
	}
	sort(arr+1,arr+1+n);
	int tail = lower_bound(arr+1,arr+1+n,(candy){min_tot/2+1,0})-arr;
	for(int i=1;i<tail && m-arr[i].x>0;i++){
		if(arr[i].id==min_p)continue;
		m-=arr[i].x;
		ans++;
	};
	while(m-min_tot>=0){
		m-=min_tot;
		ans+=2;
	}
	if(m>=min_x)ans++;
	else if(m+arr[tail-1].x>=min_tot)ans++;
	cout<<ans;
	return 0;
} 
