#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define int long long
struct node{
	int x,y;
	int sum;
}a[N];
struct node2{
	int x,y,id;
};
bool cmp(node a,node b){
	if(a.sum==b.sum)return a.x<b.x;
	return a.sum<b.sum;
}
bool operator<(node2 a,node2 b){
	if(a.x==b.x)return a.y>b.y;
	return a.x>b.x;
}
int n,m,ans,res,num,op=1,opo=1;
priority_queue<node2>q;
int sol(int s){
	int cnt=s;
	while(!q.empty()&&res>=q.top().x){
		node2 x=q.top();
		q.pop();
		res-=x.x;
		if(x.id==1){
			if(opo!=op){
				res+=x.x;
				swap(x.x,x.y);
				q.push(x);
				opo=op;
				continue;
			}
			opo^=1;
			op^=1;
		}
		swap(x.x,x.y);
		q.push(x);
		cnt++;
	}
	return cnt;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(0);
	int i;
	cin>>n>>m;
	for(i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].sum=a[i].x+a[i].y;
	sort(a+1,a+1+n,cmp);
	ans=m/(a[1].sum)*2,res=m%a[1].sum;
	for(i=1;i<=n;i++)q.push((node2){a[i].x,a[i].y,i});
	num=max(ans,sol(ans));
	for(i=1;i<=n;i++){
		if(q.empty())break;
		if(op){
			if(q.top().x<a[1].y){
				node2 x=q.top();
				res+=(a[1].y-x.x);
				q.pop();
				swap(x.x,x.y);
				q.push(x);
				op=0;
			}
			else{
				node2 x=q.top();
				q.pop();
				node2 y=q.top();
				q.pop();
				if(a[1].sum>x.x+y.x){
					res+=(a[1].sum-x.x-y.x);
					swap(x.x,x.y);
					swap(y.x,y.y);
				}
				q.push(x),q.push(y);
			}
		}else{
			if(q.top().x<a[1].x){
				node2 x=q.top();
				res+=(a[1].x-x.x);
				q.pop();
				swap(x.x,x.y);
				q.push(x);
				op=1;
			}
			else{
				node2 x=q.top();
				q.pop();
				node2 y=q.top();
				q.pop();
				if(a[1].sum>x.x+y.x){
					res+=(a[1].sum-x.x-y.x);
					swap(x.x,x.y);
					swap(y.x,y.y);
				}
				q.push(x);q.push(y);
			}
		}
	}
	num+=res/a[1].sum*2;
	res%=a[1].sum;
	num=sol(num);
	cout<<num;
	return 0;
}
