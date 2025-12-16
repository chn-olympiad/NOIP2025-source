#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e5+5;
struct node{
	int a,b,sum;
	bool operator<(const node&x)const{
		return sum<x.sum;
	}
}t[MAXN];
int ans,n,m,a[MAXN],b[MAXN],now[MAXN];
priority_queue<pair<int,int>>q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>t[i].a>>t[i].b;
		t[i].sum=t[i].a+t[i].b;
	}
	sort(t+1,t+n+1);
	for(int i=1;i<=n;i++){
		q.push({-t[i].a,i});
	}
	while(!q.empty()){
		int nowa=-q.top().first,nowid=q.top().second;
		q.pop();
		if(m>=nowa&&t[1].sum>=nowa*2){
			m-=nowa;
			ans++;
			now[nowid]=1;
		}
	}
	ans+=(m/t[1].sum)*2;
	m%=t[1].sum;
	for(int i=1;i<=n;i++){
		if(now[i]){
			q.push({-t[i].b,i});
		}
		else{
			q.push({-t[i].a,i});
		}
	}
	while(!q.empty()){
		int nowa=-q.top().first;
		q.pop();
		if(m>=nowa){
			m-=nowa;
			ans++;
		}
	}
	cout<<ans<<endl;
}
