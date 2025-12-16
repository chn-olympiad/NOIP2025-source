#include<bits/stdc++.h>
using namespace std;
#define int long long
struct node{
	int x,y;
}a[100010];
int n,m,ans,rans,flag;
bool cmp(node x,node y){
	if(x.x+x.y==y.x+y.y)
		return x.y>y.y;
	return x.x+x.y<y.x+y.y;
}

priority_queue<pair<int,int> >q;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	ans+=m/(a[1].x+a[1].y)*2;
	int awa=ans;
	m-=ans/2*(a[1].x+a[1].y);
	rans=ans;
//	cout<<ans<<" "<<m<<"\n";
	flag=1;
	for(int i=1;i<=n;i++)
		q.push({-a[i].x,i});
	int qwq=0;
	while(m&&qwq<awa){
		if(m>=-q.top().first){
			m+=q.top().first;
			ans++;
			rans=max(ans,rans);
			if(q.top().second==1)
				flag^=1,awa++;
			q.pop();
		}
		else{
			if(flag)
				m+=a[1].y;
			else
				m+=a[1].x;
			qwq++;
			ans--;
			flag^=1;
		}
	}
	cout<<rans;
}
