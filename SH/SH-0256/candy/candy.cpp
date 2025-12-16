#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int ans,minn=2e9+5,num;
bool flagA=true,flagB=true;
struct candy{
	int a,b;
}c[100005];
struct node{
	int p,k,id;
	bool operator<(const node&x)const{
		return p*(3-k)>x.p*(3-x.k);
	}
};
priority_queue<node> q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].a>>c[i].b;
		if(c[i].a!=c[i].b)	flagA=false;
		if(c[i].a<c[i].b)	flagB=false;
		if(c[i].a+c[i].b<minn){
			num=i;
			minn=c[i].a+c[i].b;
		}
	}
	if(flagA){
		ans=m/(minn/2);
		cout<<ans<<endl;
		return 0;
	}
	if(flagB){
		ans=(m/minn)*2;
		m%=minn;
		int temp=2000000005;
		for(int i=1;i<=n;i++){
			temp=min(temp,c[i].a);
		}
		if(m>=temp)	ans++;
		cout<<ans<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++){
		if(c[i].a<=c[i].b) q.push({c[i].a,1,i});
		else	q.push({c[i].a+c[i].b,2,i});
	}
	int chach=0;
	while(true){
		node now=q.top();
		if(now.k==2)	break;
		q.pop();
		if(m>=now.p){
			m-=now.p;
			chach=now.p;
			ans++;
			swap(c[now.id].a,c[now.id].b);
			q.push({c[now.id].a+c[now.id].b,2,now.id});	
		}
		else{
			break;
		}
	}
	ans+=(m/q.top().p)*2;
	m%=q.top().p;
	int temp=2000000005;
	for(int i=1;i<=n;i++){
		temp=min(temp,c[i].a);
	}
	if(chach+m>=q.top().p){
		ans++;
		m-=q.top().p-chach;
	}
	if(m>=temp)	ans++;
	cout<<ans<<endl;
	return 0;
}
