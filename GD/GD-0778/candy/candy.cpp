#include<bits/stdc++.h>
#define ull long long
using namespace std;
const int N=1e5;
ull mines,stand;
int n,m,k,ans;
struct s {
	ull x;
	ull y;
	int num;
} a[N+5];
priority_queue<s> que;
bool operator <(const s &x,const s &y) {
	return x.x>y.x;
}
bool cmp(s x,s y) {
	return x.x+x.y<y.x+y.y;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy7.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) {
		scanf("%lld%lld",&a[i].x,&a[i].y);
		que.push({a[i].x,a[i].y,i});
	}
	sort(a+1,a+n+1,cmp);
	mines=a[1].x+a[1].y;
	stand=mines/2;
	while(que.top().x<=stand&&m-que.top().x>=0) {
		s kl=que.top();
		que.pop();
//		cout<<kl.x<<" "<<kl.y<<" "<<kl.num<<endl;
		m-=kl.x;
		ans++;
//		if(kl.num==1) k=1;
		swap(kl.x,kl.y);
//		cout<<kl.x<<" "<<kl.y<<" "<<kl.num<<endl;
		que.push(kl);
	}
	while(m-mines>=0) {
		m-=mines;
		ans+=2;
	}
	if(m>0) {
		while(m) {
			s kl=que.top();
			que.pop();
			if(m-kl.x>=0) {
				m-=kl.x;
				ans++;
				swap(kl.x,kl.y);
				que.push(kl);
			} else break;
		}
	}
	printf("%d",ans);
}
