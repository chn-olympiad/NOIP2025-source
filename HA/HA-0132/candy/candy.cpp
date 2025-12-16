#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node{
	int x,y,sum,id;
}a[N];
bool cmp(node x,node y){
	return x.sum<=y.sum;
}
struct node2{
	int val,id;
	bool operator >(const node2 &u)const{
		return val>u.val;
	}
};
int m,n,ans;
priority_queue<node2,vector<node2>,greater<node2> >q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		q.push({a[i].x,i});
		a[i].sum=a[i].x+a[i].y;
		a[i].id=i;
	}
	sort(a+1,a+1+n,cmp);
	while(1){
		node2 x=q.top();
		q.pop();
		node2 y=q.top();
		
		if(x.val+y.val<a[1].sum&&m>=x.val+y.val){
			ans+=2;
			m-=x.val+y.val;
			q.pop();
			q.push({a[x.id].y,x.id});
			q.push({a[y.id].y,y.id});
		}
		else {
			q.push(x);
			break;
		}
	}
	//cout<<ans<<'\n';
	ans+=m/a[1].sum*2;
	m%=a[1].sum;
	while(q.size()){
		node2 x=q.top();
		q.pop();
		if(m>=x.val)m-=x.val,ans++;
		else break;
	}
	cout<<ans;
	return 0;
} 