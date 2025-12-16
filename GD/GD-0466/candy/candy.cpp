#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100005;
int n;
ll m,ans=0;		
struct node{
	ll x,y,s;
	bool operator <(const node&q2)const{
		if(x==q2.x)
			return s<q2.s;
		return x<q2.x;
	}
	bool operator >(const node&q2)const{
		if(x==q2.x)
			return s>q2.s;
		return x>q2.x;
	}
}a[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); 
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll sum=INT_MAX;
	int pos=0;
	for(int i = 1 ; i <= n ; ++i){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1);
	for(int i = 1 ; i <= n ; ++i){
		if(a[i].s<sum){
			sum=a[i].s;
			pos=i;
		}
	}
	priority_queue<node,vector<node>,greater<node> > q;
	for(int i = 1 ; i <= n ; ++i){
		if(i==pos)continue;
		if(a[i].x<=sum/2){
			if(m>=a[i].x){
				m-=a[i].x;
				++ans;
			}
			q.push((node){a[i].y,a[i].x,a[i].s});
		}else{
			q.push(a[i]);
		}
	}
	bool flag=0;
	while(1){
		if(m<a[pos].x){
			flag=1;
			break;
		}
		m-=a[pos].x;
		ans++;
		if(m<a[pos].y){
			flag=0;break;
		}
		m-=a[pos].y;
		ans++;
	}
	while(m){
		int tmpx=q.top().x,tmpy=q.top().y,tmps=q.top().s;
		q.pop();
		if(tmpx>m)break;
		m-=tmpx;
		++ans;
		q.push((node){tmpy,tmpx,tmps});
	}
	cout<<ans<<endl;
	return 0;
}
