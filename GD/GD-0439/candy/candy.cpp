#include<bits/stdc++.h>
using namespace std;
const int N=2e5+10;
int n,x[N],y[N],vis[N],mnsum=2e9+1,id=-1;
long long m,ans;
struct node{
	int x,id;
	bool operator<(const node &b){
		return x<b.x;
	}
}s[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]<mnsum) mnsum=x[i]+y[i],id=i;
	}
	//cout<<id<<endl;
	//cout<<mnsum<<endl;
	/*int tmp=1;
	for(int i=1;i<=n;i++){
		if(x[i]<y[i]) s[++tot]=x[i];
	}
	sort(s+1,s+tot+1);
	if(tot==0){
		ans+=(m/mnsum)*2;
		m%=mnsum;
	}
	for(int i=1;i<=tot;i++){
		if(m<s[i]) break;
		tmp=i;
		if((mnsum%2==0&&s[i]<mnsum/2)||(mnsum%2==1&&s[i]<=mnsum/2)){
			ans++;
			m-=s[i];
		}
		else{
			ans+=(m/mnsum)*2;
			m%=mnsum;
			break;
		}
		/*else{
			ans++;
			m-=s[i];
		}
	}
	for(int i=tmp;i<=tot;i++){
		if(m<s[i]) break;
		ans++;
		m-=s[i];
	}
	cout<<ans;*/
	for(int i=1;i<=n;i++) s[i].x=x[i],s[i].id=i;
	sort(s+1,s+n+1);
	for(int i=1;i<=n;i++){
		if(s[i].x<=mnsum/2){
			vis[s[i].id]=1;
			m-=s[i].x;
			ans++;
		}
		/*if(x[i]<mnsum&&mnsum%2==1){
			vis[i]=1;
			m-=x[i];
			ans++;
		}
		if(x[i]<=mnsum&&mnsum%2==0){
			vis[i]=1;
			m-=x[i];
			ans++;
		}*/
	}
	//cout<<ans<<endl;
	ans+=(m/mnsum)*2;
	m=m%mnsum;
	//cout<<ans<<endl;
	//cout<<ans<<endl;
	priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int> > > q;
	for(int i=1;i<=n;i++){
		if(vis[i]){
			q.push(make_pair(y[i],i));
		//	cout<<y[i]<<"*\n";
		}
		else{
			q.push(make_pair(x[i],i));
		//	cout<<x[i]<<"*\n";
		}
		vis[i]^=1;
	}
//	cout<<m<<" "<<q.top()<<endl;
	for(int i=1;i<=n;i++){
		if(m>=q.top().first){
			ans++;
			m-=q.top().first;
			int p=q.top().second;
			q.pop();
			if(vis[p]){
				q.push(make_pair(y[p],p));
				//cout<<y[p]<<"*\n";
			}
			else{
				q.push(make_pair(x[p],p));
				//cout<<x[p]<<"*\n";
			}
			vis[p]^=1;
		}
		else break;
	}
	cout<<ans;
}
/*
3 100000
1 10000
10000 1
9000 300000
*/
