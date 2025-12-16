// 100 pts 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read(){
	int x;
	scanf("%lld",&x);
	return x;
}
const int N=2e5+10,INF=2e18;
struct node{
	int x,y;
}a[N];
struct cdy{
	int val,p,id;
	friend bool operator<(const cdy cmp1,const cdy cmp2){
		return cmp1.val<cmp2.val;
	}
	friend bool operator>(const cdy cmp1,const cdy cmp2){
		return cmp1.val>cmp2.val;
	}
};priority_queue<cdy,vector<cdy>,greater<cdy>>pq;
int b[N];
cdy mk_nxt(cdy u){
	int p=u.p,id=u.id;
	if(id==1){
		cdy res={a[p].y,p,2};
		return res;
	}
	cdy res={a[p].x,p,1};
	return res;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read();
	int minn=INF;
	for(int i=1;i<=n;++i){
		a[i].x=read(),a[i].y=read();
		minn=min(minn,a[i].x+a[i].y);
		pq.push({a[i].x,i,1});
	}
	for(int i=1;i<=n*2;++i){
		cdy u=pq.top();pq.pop();
		b[i]=b[i-1]+u.val;
		pq.push(mk_nxt(u));
	}
	int ans=0;
	for(int i=0;i<=n*2;++i){
		if(m-b[i]<0)
			break;
		ans=max(ans,i+(m-b[i])/minn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
/*
Input #1:

2 10
4 1
3 3

Output #1:

4

Input #2:

3 15
1 7
2 3
3 1

Output #2:

8

My Input #1:

3 11
3 1
1 4
2 3

My Output #1:

6

*/
