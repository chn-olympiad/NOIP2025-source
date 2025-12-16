#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll INF=1e18+1;
struct node{
	ll first,second;
};
ll n,m;
node a[100009];
ll b[100009];
ll mix=INF;
bool cmp(node x,node y){
	if(x.first==y.first){
		return x.second<y.second;
	}
	return  x.first<y.first;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	memset(a,0x3f,sizeof(a));
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		a[i].first=x;
		a[i].second=y;
		b[i]=x+y;
		if(b[i]<mix)mix=b[i];
	}
	sort(a+1,a+n+1,cmp);
	ll cnt=0;
	for(int i=1;i<=n;i+=2){
		if(a[i].first+a[i+1].first>mix){
			break;
		}
		else if(a[i].first+a[i+1].first==mix){
			if(a[i].first<a[i].second||a[i+1].first<a[i+1].second){
				break;
			}
			else{
				cnt+=2ll;
				m-=mix;
			}
		}
		else {
			cnt+=2ll;
			m-=a[i].first+a[i+1].first;
		}
	}
	ll qq=m/mix;
	m=m%mix;
	if(a[cnt].first+m>mix){
		cnt--;
		qq++;
		m=m+a[cnt].first-mix;
	}
	bool flag=0;
	ll ans=cnt;
	for(int i=1;i<=cnt;i++){
		if(a[i].second<=m){
			ans++;
			m-=a[i].second;
		}
	}
	for(int i=cnt+1;i<=n;i++){
		if(a[i].first<=m){
			ans++;
			m-=a[i].first;
		}
	}
	ans+=qq*2;
	cout<<ans;
	return 0;
} 
