#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long 
const int N=1e5+10;
int n,m;
struct node{
	int x,y,d;
	friend bool operator<(node a,node b){
		if(a.d!=b.d)return a.d<b.d;
		else return a.x>b.x;
	}
}a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		a[i]={x,y,x+y};
	}
	sort(a+1,a+n+1);
	int rem=m%a[1].d,res=(m-rem)/a[1].d*2;
	priority_queue<int,vector<int>,greater<int> >q;
	for(int i=1;i<=n;i++)q.push(a[i].x);
	while(q.size()>=2){
		int tmp=q.top();
		q.pop();
		int h=q.top();
		q.pop();
		if(tmp+h<a[1].d&&res>=2){
			rem+=a[1].d-tmp-h;
		}else{
			q.push(tmp);
			q.push(h);
			break;
		}
	}
	res+=rem/a[1].d*2,rem%=a[1].d;
	while(!q.empty()&&rem>=q.top()){
		rem-=q.top();
		q.pop();
		res++;
	}
	cout<<res<<endl;
	return 0;
}