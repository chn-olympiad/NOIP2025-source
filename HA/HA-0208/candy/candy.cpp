#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100009;
int n,m,k,minn=2000000000;
struct node{
	int x,y,id;
}a[N];
bool cmpA(node a,node b){
	return a.x<b.x;
}
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
int ans,cnt,pos;
priority_queue<int,vector<int>,greater<int> > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0) ;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmpA);
	for(int i=1;i<=n;++i) a[i].id=i;
	for(int i=1;i<=n-1;i+=2){
		q.push(a[i].x+a[i+1].x); 
	}
	sort(a+1,a+1+n,cmp);
	pos=a[1].id;
	while(!q.empty()&&a[1].x+a[1].y>q.top()&&m>=q.top()){
		m-=q.top();
		ans+=2;
		q.pop();
		cnt+=2;
	} 
	ans+=(m/(a[1].x+a[1].y))*2;
	m-=(a[1].x+a[1].y)*(m/(a[1].x+a[1].y));
	sort(a+1,a+1+n,cmpA);
	if(m>=a[pos].y&&cnt>=pos){
		for(int i=cnt+1;i<=n;i++){
			if(a[i].x>a[pos].y&&a[pos].y<=m){
				m-=a[pos].y;
				ans++;
			}
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}
		else{
			pos=i-1;
			break;
		}
	}
	}
	else{
		for(int i=cnt+1;i<=n;i++){
			if(a[i].x>a[pos].y&&a[pos].y<=m){
				m-=a[pos].y;
				ans++;
			}
		if(a[i].x<=m){
			m-=a[i].x;
			ans++;
		}
		else{
			pos=i-1;
			break;
		}
	}
	}
	cout<<ans;
	return 0;
} 
