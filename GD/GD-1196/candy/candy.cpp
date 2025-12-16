#include<bits/stdc++.h>
#define int long long
using namespace std;
int xiongchaosiguowangyouba,wangyuxinjiaoguowangyouba;//n和m 
struct node{
	int x,y;
	bool op;
};
int get(node x){
	if (!x.op)return x.x;
	return x.y;
}
node a[100005];
int ans;
bool operator<(node x,node y){
	return get(x)>get(y);
}
int cd(int x,int y){
	if (x%y==0)return x/y;
	return x/y+1;
}
//最多反悔n-1次
signed main(){
//	freopen("C:\\Users\\ZSJZ\\Desktop\\candy\\candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(0),cin.tie(nullptr),cout.tie(nullptr);
	cin>>xiongchaosiguowangyouba>>wangyuxinjiaoguowangyouba;
	int mi=1e18;
	for (int i=1;i<=xiongchaosiguowangyouba;i++){
		cin>>a[i].x>>a[i].y;
		a[i].op=0;
		if (a[i].x+a[i].y<mi)mi=a[i].x+a[i].y;
	}
	ans+=2*(wangyuxinjiaoguowangyouba/mi),wangyuxinjiaoguowangyouba-=ans/2*mi;
	int bns=ans;
//	cout<<m<<'\n';
	priority_queue<node,vector<node>,less<node> > pq;
	for (int i=1;i<=xiongchaosiguowangyouba;i++)pq.push(a[i]);
	for (int _=1;_<xiongchaosiguowangyouba;_++){
		node tp=pq.top();
//		cout<<tp.x<<' '<<tp.y<<' '<<tp.op<<'\n';
		pq.pop();
		pq.push({tp.x,tp.y,!tp.op});
		if (get(tp)<=wangyuxinjiaoguowangyouba)bns++,wangyuxinjiaoguowangyouba-=get(tp);
		else{
			int k=cd((get(tp)-wangyuxinjiaoguowangyouba),mi);
			wangyuxinjiaoguowangyouba+=k*mi;
			wangyuxinjiaoguowangyouba-=get(tp);
			bns-=2*k;
			bns++;
		}
		ans=max(ans,bns);
	}
	cout<<ans;
	return 0;
}
