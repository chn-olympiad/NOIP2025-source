#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=100005;
ll n,m,ans,mi,mi_i;

struct node{
	ll x,y;
}a[N];

bool cmp(node u,node v){
	return u.x<v.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	mi=LONG_LONG_MAX;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if((a[i].x+a[i].y)<mi){
			mi=a[i].x+a[i].y;
			mi_i=i;
		}
	}
	ans+=(m/mi)*2;
	m%=mi;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}else if(a[i].x+a[i+1].x<mi){
			m+=mi-(a[i].x+a[i+1].x);
			i++;
		}else break;
	}
	cout<<ans<<endl;
}
