#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5,inf=1e9+1;
struct node{
	int x,y,id;
}a[N];
bool cmp(node x,node y){
	if(x.x+x.y==y.x+y.y){
		return x.x<y.x;
	}
	return x.x+x.y<y.x+y.y;
}
bool cmp2(node x,node y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	sort(a+2,a+1+n,cmp2);
	ll ans=(m/(a[1].x+a[1].y))*2;
	if(m%(a[1].x+a[1].y)>=a[1].x)ans++;
	for(int i=2;i<=n;i++){
		if(m>=a[i].x){
			m-=a[i].x;
		}else{
			break;
		}
		ll res=i-1+(m/(a[1].x+a[1].y))*2;
		if(m%(a[1].x+a[1].y)>=a[1].x){
			res++;
		}
		ans=max(ans,res);
	}
	cout<<ans<<"\n";
	return 0;
}
