#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,a[N],b[N],mini=1e18+10,ans=0;
struct node{
	long long x,id;
	bool operator<(const node y)const{
		return x > y.x;
	}
};
priority_queue<node> q; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		q.push({a[i],i});
		mini=min(mini,a[i]+b[i]);
	}
	ans=2*(m/mini);
	m%=mini;
	while(m>0){
		node t=q.top();
		q.pop();
		if(m<t.x)break;
		ans++;
		m-=t.x;
		if(t.x==a[t.id]){
			q.push({b[t.id],t.id});
		}else{
			q.push({a[t.id],t.id});
		}
	}
	cout<<ans;
	return 0;
}

