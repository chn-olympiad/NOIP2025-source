#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll n,m,ans=0;
struct node{
	ll x,y,z;
	
	
}arr[100005];
bool cmp(node a,node b){
	return a.z<b.z;
	
}
bool cmp2(node a,node b){
	return a.x<b.x;
	
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll maxx=0,mx=0;
	for(ll i=1;i<=n;++i){
		cin>>arr[i].x>>arr[i].y;
		arr[i].z=arr[i].x+arr[i].y;
	}
	sort(arr+1,arr+n+1,cmp);
	ll hjy=arr[1].z;
	sort(arr+1,arr+n+1,cmp2);
	for(ll i=1;i<=n;++i){
		
		if(arr[i].x*2<=hjy&&m>=arr[i].x){
			m-=arr[i].x;
			ans++;
			maxx=arr[i].x;
			mx=i;
			swap(arr[i].x,arr[i].y);
			
		}
	}
	ans+=(m/hjy)*2;
	
	m%=hjy;
	sort(arr+1,arr+n+1,cmp2);
	for(ll i=1;i<=n;++i){
		if(m>=arr[i].x){
			++ans;
			if(arr[i].x>maxx){
				maxx=arr[i].x;
				mx=i;
				
			}
			m-=arr[i].x;
			
		}
	} 
	if(m+maxx>=hjy)++ans;
	cout<<ans<<'\n';
	
}
/*hack
2 12
1 99
2 0
*/
