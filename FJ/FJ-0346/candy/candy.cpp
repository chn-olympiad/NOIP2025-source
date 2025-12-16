#include<bits/stdc++.h>
#define lly rp++
#define N 500005
#define ll long long
using namespace std;
ll n,a[N][5],mi=300000000,cnt;
ll m,ans;
struct node{
	ll s,num,l;
	bool operator<(const node &x) const{
		return s>x.s;
	}
};
priority_queue<node> q;
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][0]>>a[i][1];
		q.push(node{a[i][0],i,0});
		if(mi>a[i][0]+a[i][1]) mi=a[i][0]+a[i][1];
	}
	if(n==1){
		cout<<m/mi*2+(m%mi)/a[1][0]*a[1][0];
		return ;
	}
	while(m>=0&&q.size()>=2){
		node x=q.top();
		q.pop();
		node y=q.top();
		q.pop();
		ll xs=x.s,xnum=x.num,xl=x.l;
		ll ys=y.s,ynum=y.num,yl=y.l;
		if(m-min(xs+ys,mi)<0){
			q.push(node{a[xnum][xl],xnum,xl});
			q.push(node{a[ynum][yl],ynum,yl});
			break;
		}
		if(xs+ys<mi){
			m=m-(xs+ys);
			xl=(xl+1)%2;
			yl=(yl+1)%2;
			xs=a[xnum][xl];
			ys=a[ynum][yl];
		}
		else{
			ll k=m/mi;
			m=m%mi;
			ans+=k*2;
			q.push(node{xs,xnum,xl});
			q.push(node{ys,ynum,yl});
			break;
		}
		q.push(node{xs,xnum,xl});
		q.push(node{ys,ynum,yl});
		ans+=2;
	}
	while(m>0){
		node x=q.top();
		q.pop();
		int s=x.s,num=x.num,l=x.l;
		if(m-s>=0){
			ans++;
			m-=s;
			l=(l+1)%2;
			q.push(node{a[num][l],num,l});
		}
		else break;
	}
	cout<<ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	work();
	return 0;
}
/*
3 15
1 7
2 3
3 1


*/
