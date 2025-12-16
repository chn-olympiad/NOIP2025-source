#include<bits/stdc++.h>
using namespace std;
typedef pair<long long,int> PII;
long long n,m;
long long minn=1e10;
long long mn=1e10,ans=0,cnt=0;
struct node{
	long long x,y;
}a[100010];
bool b[100010];
priority_queue<PII,vector<PII>,greater<PII>> q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	bool f=1;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y) f=0;
		minn=min(minn,a[i].x);
		if(a[i].x<a[i].y) flag=0;
		mn=min(mn,a[i].x+a[i].y);
		if(a[i].x<a[i].y) {
			q.push({a[i].x*2,i});
			q.push({a[i].y*2,i});
		}
		else{
			q.push({a[i].x+a[i].y,i});
			q.push({a[i].x+a[i].y,i});
		}
		
	}
	if(f){
		cout<<m/minn<<"\n";
		return 0;
	}
	if(flag){
		cout<<m*2/mn<<"\n";
		return 0;
	}
	m*=2;
	while(!q.empty()){
		auto t=q.top();
		q.pop();
		if(!b[t.second]){
			b[t.second]=1;
			if(t.first%2==0&&t.first/2==a[t.second].x&&cnt+t.first<=m){
				cnt+=t.first;
				ans++;
			} 
		}
		else{
			long long op=(m-cnt)/(a[t.second].x+a[t.second].y);
			ans+=op;
			break;
		}
		if(cnt+t.first>m) break;
	}
	cout<<ans<<"\n";
	return 0;
}