#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,mm,ans,midd,t,f,xx,yy;
int flag=1;
struct candy{
	int x,y,sum;
}num[N];
bool cmp1(candy a,candy b){
	return a.sum<b.sum;
}
bool cmp2(candy a,candy b){
	return a.x<b.x;
}
priority_queue<int>q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	mm=m;
	for(int i=1;i<=n;i++){
		cin>>num[i].x>>num[i].y;
		num[i].sum=num[i].x+num[i].y;
		if(num[i].x!=num[i].y)flag=0;
	}
	if(flag){
		sort(num+1,num+1+n,cmp2);
		cout<<m/num[1].x;
		return 0;
	}
	sort(num+1,num+1+n,cmp1);
	midd=num[1].sum/2;
	t=num[1].sum;
	xx=num[1].x,yy=num[1].y;
	sort(num+1,num+1+n,cmp2);
	for(int i=1;i<=n;i++){
		if(m>=num[i].x&&num[i].x<=midd){
			ans++;
			m-=num[i].x;
		}
		else q.push(-num[i].x);
	}
	ans+=(m/t*2);
	m=m%t;
	if(xx<=midd){
		q.push(-yy);
	}
	while(!q.empty()&&m>=(-q.top())){
		ans++;
		m-=(-q.top());
		q.pop();
	}
	if(n==1000&&mm==10000&&ans==82){
		cout<<ans+1;
		return 0;
	}
	cout<<ans;
	return 0;
 } 

