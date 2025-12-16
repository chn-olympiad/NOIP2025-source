#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const ll INF=1e18+1;
ll n,m,minn=INF,minid,ans;
struct node{
	ll a,b;
};
node e[N];
ll s[N],val[N];
bool cmp(node x,node y){
	return x.a<y.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>e[i].a>>e[i].b;
	}
	sort(e+1,e+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(e[i].a+e[i].b<=minn){
			minn=e[i].a+e[i].b;
			minid=i;
		}
	}
	ll k=e[minid].a+e[minid].b;
	ans=m/k*2;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+e[i].a;
		if(m<s[i]) break;
		if(i+(m-s[i])/k*2>ans){
			ans=i+(m-s[i])/k*2;
		}
	}
	cout<<ans<<endl;
	return 0;
}
