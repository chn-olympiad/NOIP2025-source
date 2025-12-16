#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll inf=1e18;
struct node{
	int x,y;
	friend bool operator < (node a,node b){
		return a.x<b.x;
	}
}a[N];
ll n,m;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll u,v,mn=inf;
	for(int i=1;i<=n;i++){
		cin>>u>>v;
		a[i]={u,v};
		mn=min(mn,u+v);
	}
	sort(a+1,a+1+n);
	ll ans=m/mn*2,sum=0;
	for(int i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,(m-sum)/mn*2+i);
	}
	cout<<ans<<endl;
}
