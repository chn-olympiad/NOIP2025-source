//op:300*玄学贪心 pts:[70,100](样例:7/7)  对拍: 30000/30000 AC!(3701 sec)

#include <bits/stdc++.h>
#define int long long
#define debug(x) cout<<#x<<" = "<<x<<' '
#define N 100010
using namespace std;

struct Candy{
	int x,y;
}a[N],b[N];
bool cmp1(Candy a,Candy b){
	return (a.x + a.y) < (b.x + b.y);
}
bool cmp2(Candy a,Candy b){
	return a.x < b.x;
}

struct dot{
	int val,id,flag;
};
bool operator <(dot a,dot b){
	return a.val > b.val;
}

int n,m,cnt=0;
priority_queue<dot> st,pq;

void init(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp1);
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=n;i++) st.push({a[i].x,i,1});
}

int solve(int k){
	int w=a[1].x+a[1].y;
	if(k > m/w) return 0;
	int ans=(m/w-k)*2,Last=m%w+k*w;
	pq=st;
	
	while(!pq.empty()){
		dot tmp=pq.top();pq.pop();
		cnt++;
		if(Last < tmp.val) break;
		
		Last-=tmp.val,ans++;
		if(tmp.flag == 1) pq.push({a[tmp.id].y,tmp.id,2});
		if(tmp.flag == 2) pq.push({a[tmp.id].x,tmp.id,1});
	}
	return ans;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	int test=1;
	while(test--){
		init();
//		debug(solve1()),debug(solve2())<<endl;
		int Max=0;
		for(int i=0;i<=300;i++) Max=max(Max,solve(i));
//		debug(cnt)<<endl;
		cout<<Max<<endl;
	}
	return 0;
}
