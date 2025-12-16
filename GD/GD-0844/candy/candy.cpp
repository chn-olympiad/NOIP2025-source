#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
long long m;
struct node{
	int x;
	int y;
}a[N];
long long tot=2*1e9+10;
bool cmp(node x,node y){
	if(x.x!=y.x)
	return x.x<y.x;
	else return x.y<y.y;
}
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > >q;
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		tot=min(tot,1ll*a[i].x+1ll*a[i].y);
	}
	sort(a+1,a+1+n,cmp);
	int p=n+1;
	for(int i=1;i<=n;i++){
		if(a[i].x>=(tot+1)/2){
			p=i;
			break;
		}
		m-=a[i].x;
		ans++;
		q.push(make_pair(a[i].y,i));
	}
	
	for(int i=p;i<=n;i++){
		q.push(make_pair(a[i].x,i));
	}
	ans+=m/tot*2ll;
	m=m-m/tot*tot;
	for(int i=0;i<n;i++){
		int top=q.top().first;
		int d=q.top().second;
		q.pop();
		q.push(make_pair(a[d].y,d));
		if(m>=top){
			m-=top;
			ans++;
		}else{
			break;
		}
	}
	printf("%lld",ans);
	return 0;
}
