#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
const int N=1e5+16;
int n,id;
ll m,ans,mixy=1e18;
struct Node{
	int x,y;
	bool operator<(const Node t)const{
		return x<t.x;
	}
}q[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>q[i].x>>q[i].y;
		mixy=min(mixy,(ll)q[i].x+q[i].y);
	}
	sort(q+1,q+1+n);
	for(int i=1;i<=n;i++){
		if(q[i].x*2>mixy or m<q[i].x)break;
		m-=q[i].x,ans++,id=i;
	}
	ans+=m/mixy*2;m%=mixy;
	for(int i=1;i<=id;i++){
		if(m+q[i].x>mixy)m+=q[i].x-mixy,ans++;
	}
	cout<<ans<<endl;
	return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
const int N=1e5+16;
ll m,ans,mixy=1e18;
int n,x[N],y[N],id;
vector<int> b;
bool vis[N],f;
signed main()
{
	freopen("candy6.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if((ll)x[i]+y[i]<mixy){
			mixy=(ll)x[i]+y[i];id=i;
		}
	}
	sort(b.begin(),b.end());
	for(auto e:b){
		cout<<e<<" ";
		if(m<e or e*2>mixy)break;
		if(e==x[id])f=1;
		m-=e,ans++;
	}
	ans+=m/mixy*2;m=m%mixy;
	if(f and m>y[id])ans++;
	cout<<ans<<endl;
	return 0;
}
*/