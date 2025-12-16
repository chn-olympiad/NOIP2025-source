#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct candy{
	ll x,y;
}a[100005];
ll n,m,ans,t,b[100005],s;
vector<ll> v;
bool f[100005];
bool cut(candy a,candy b){
	ll t1=a.x+a.y,t2=b.x+b.y;
	if(t1==t2){
		return a.x<=b.x;
	}else{
		return t1<t2;
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cut);
	t=(a[1].x+a[1].y)/2;
	for(ll i=1;i<=n;i++){
		if(a[i].x<=t){
			s+=a[i].x;
			ans++;
			f[i]=1;
			v.push_back(i);
			b[i]=a[i].y;
		}else{
			b[i]=a[i].x;
		}
	}
	if(s>m){
		ans=0;
		for(ll i=0;i<v.size();i++){
			b[v[i]]=a[v[i]].x;
		}
	}else{
		m-=s;
		ans+=(m/(a[1].x+a[1].y)*2);
		m%=(a[1].x+a[1].y);
	}
	sort(b+1,b+n+1);
	ll i=0;
	while(m>0){
		m-=b[++i];
		ans++;
	}
	if(m<0){
		ans--;
	}
	cout<<ans;
	return 0;
} 
