#include <bits/stdc++.h>
#define fis first
#define sec second
using namespace std;
int n,p;
long long m,ans,now,mins,a[111111],b[111111];
void solve2(){
	priority_queue<long long>q;
	mins=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;i++){
		if(a[i]+b[i]<mins){
			mins=a[i]+b[i];
			p=i;
		}
	}
//	cout<<mins<<' '<<a[p]<<' '<<b[p]<<'\n';
	ans=(m/mins)*2;
	now=ans/2*mins;
//	cout<<ans<<' '<<now<<'\n';
	for(int i=1;i<=n;i++){
		q.push(-a[i]);
	}
	while(q.size()){
		long long x=-q.top();
		q.pop();
		long long y;
		if(q.size()){
			y=-q.top();
		}
		else{
			y=0x3f3f3f3f3f3f3f;
		}
		if(x+y<mins){
//			cout<<x<<' '<<y<<' ';
			now=now-mins+x+y;
			q.pop();
		}
		else if(x*2<=mins){
			--ans;
			now=now-mins+x;
//			cout<<x<<' ';
		}
		else{
			q.push(-x);
			if(y!=0x3f3f3f3f3f3f3f3f){
				q.push(-y);
			}
			break;
		}
	}
//	cout<<'\n'<<ans<<' '<<now<<'\n';
	ans+=((m-now)/mins)*2;
	now+=((m-now)/mins)*mins;
//	cout<<ans<<' '<<now<<'\n';
	while(q.size()&&now-q.top()<=m){
		++ans;
//		cout<<-q.top()<<' ';
		now-=q.top();
		q.pop();
	}
//	cout<<'\n';
	cout<<ans<<'\n';
	return;
}
bool cmp(int x,int y){
	return a[x]<a[y];
}
bool ts=0;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	if(ts){
		freopen("candy6.in","r",stdin);
//		freopen("out.txt","w",stdout);
	}
	else{
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
	}
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
//		c[i]=i;
	}
//	sort(c+1,c+n+1,cmp);
//	for(int i=1;i<=n;i++){
//		cout<<a[c[i]]<<' '<<b[c[i]]<<'\n';
//	}
	solve2();
	return 0;
}
