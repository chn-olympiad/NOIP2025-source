#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;
int n;
ll m,a[N],b[N],s,ans,z,g;
bool v[N];
priority_queue<pair<ll,int> > q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	s=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		s=min(s,a[i]+b[i]);
		q.push({-a[i],i});
	}
	ans=m/s*2;
	while(q.size()){
		int x=q.top().second;
		q.pop();
		if(!v[x]){
			z+=a[x];
			v[x]=1;
		}
		else{
			z+=b[x];
			v[x]=0;
		}
		g++;
		if(z>m) break;
		if(g+(m-z)/s*2>ans){
			ans=g+(m-z)/s*2;
		}
	}
	cout<<ans;
	return 0;
}
