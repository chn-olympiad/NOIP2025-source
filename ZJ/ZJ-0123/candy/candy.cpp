#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll _=2e5+5;
ll n,k,x,y,t=2e18,s,i;
priority_queue<ll,vector<ll>,greater<ll>>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>k;
	for(i=0;i<n;i++)cin>>x>>y,t=min(t,x+y),q.push(x);
	while(q.size()){
		x=q.top();
		if(x>k||x*2>=t)break;
		k-=x;s++;q.pop();
		q.push(t-x);
	}
	s+=k/t*2;k%=t;
	if(q.size()&&q.top()<=k)s++;
	cout<<s<<'\n';
}