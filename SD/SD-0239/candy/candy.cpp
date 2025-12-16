#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#include<queue>
#define ll long long
#define ull unsigned long long
#define lf double
#define ld long double
using namespace std;
void file(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
struct node{
	ll a[2],id;
};
inline bool cmps(node x,node y){
	return (x.a[0]+x.a[1])==(y.a[0]+y.a[1])?x.a[0]>y.a[0]:(x.a[0]+x.a[1])<(y.a[0]+y.a[1]);
}
bool operator <(node x,node y){
	return x.a[x.id]==y.a[y.id]?x.a[x.id^1]>y.a[y.id^1]:x.a[x.id]>y.a[y.id];
}
node a[100010];
ll n,m,ans;
priority_queue<node> q;
int main(){
	ios::sync_with_stdio(0);
	file();
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].a[0]>>a[i].a[1];
	}
	sort(a,a+n,cmps);
	for(int i=0;i<n;i++){
		q.push(a[i]); 
	}
	ll lst=0;
	while(q.size()){
		node tmp=q.top();
		if(!(tmp.a[tmp.id]<=m&&(tmp.a[tmp.id]<<1)<a[0].a[0]+a[0].a[1])){
			break;
		}
		lst=tmp.a[tmp.id];
		q.pop();
		m-=tmp.a[tmp.id];
		ans++;
		tmp.id^=1;
		q.push(tmp);
	}
	ans+=m/(a[0].a[0]+a[0].a[1])*2;
	m%=(a[0].a[0]+a[0].a[1]);
	node tmp=q.top();
	if(tmp.a[tmp.id]<=m){
		ans++;
	}
	else{
		if(m+lst>=a[0].a[0]+a[0].a[1]){
			ans++;
		}
	}
	cout<<ans;
	return 0;
}
//90min/100pts

