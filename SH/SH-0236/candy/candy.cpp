#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct edd{ll c1=0,c2=0;}arr[100009];
bool cmp(edd a,edd b){
	return a.c1<b.c1;
}
ll n,m,ans=0;
ll mmtt=100000009;
ll stt=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>arr[i].c1>>arr[i].c2;
	for(int i=1;i<=n;i++){
		mmtt=min(arr[i].c1+arr[i].c2,mmtt);
	}
	sort(arr+1,arr+n+1,cmp);
	
//	for(int i=0;i<=n+1;i++)cout<<arr[i].c1<<" "<<arr[i].c2<<endl;
	
	
	for(int i=1;i<=n;i++){
		if(arr[i].c1+arr[i+1].c1<mmtt&&m>=arr[i].c1){
			ans++;
			m=m-arr[i].c1;
			stt=i+1;
		}
		if(arr[i].c1+arr[i+1].c1>=mmtt)break;
	}
	ll t=m/mmtt;
	ans+=t*2;
	m=m-t*mmtt;
	for(int i=stt;i<=n;i++){
		if(m>=arr[i].c1){
			ans++;
			m=m-arr[i].c1;
		}
	}
	cout<<ans;
	return 0;
} 
