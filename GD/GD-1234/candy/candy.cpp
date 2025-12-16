#\
i\
n\
c\
l\
u\
d\
e\
<\
b\
i\
t\
s\
/\
s\
t\
d\
c\
+\
+\
.\
h\
>
#\
d\
e\
f\
i\
n\
e\
 \
a\
k\
i\
o\
i\
 \
r\
e\
t\
u\
r\
n\
 \
0
#define int long long
using namespace std;

struct candy{
	int x,y;
}a[100001];
priority_queue<int>dtl;
priority_queue<int,vector<int>,greater<int>>q;
int n,m,ans,om,minn=1e18;
bool vis[100001];
bool cmp(candy x,candy y){
	return x.x<y.x;
}

signed main(){
	//ios_base::sync_with_stdio(false);
	//cin.tie(0);
	//cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)minn=min(minn,a[i].x+a[i].y);
	int lst=0,tp=0;
	for(int i=1;i<=n;i++){
//		cerr<<a[i].x<<" "<<a[i].y<<"\n";
		if(a[i].x*2<minn){m-=a[i].x,ans++;vis[i]=true;dtl.push(a[i].x);}
		else break;
	}
	om=m;
	tp=ans;
//	cerr<<minn<<" "<<m<<" "<<dtl.top()<<"\n";
	ans+=(m/minn)*2;
	m=m%minn;
//	cerr<<minn<<" "<<m<<" "<<ans<<"\n";
	for(int i=1;i<=n;i++){
		if(vis[i])q.push(a[i].y);
		else q.push(a[i].x);
	}
	while(m){
		int t=q.top();
		q.pop();
		if(t<=m){
			m-=t;
			ans++;
		}else break;
	}
	int ans2=0;
	if(!dtl.empty()){
		ans2=tp-1+((om+dtl.top())/minn)*2;
		m=(om+dtl.top())%minn;
	//	cerr<<"ANS2:"<<ans2<<" "<<m<<"\n";
		while(!q.empty())q.pop();
		for(int i=1;i<=n;i++){
			if(vis[i]&&i!=tp)q.push(a[i].y);
			else q.push(a[i].x);
		}
		while(m){
			int t=q.top();
			q.pop();
			if(t<=m){
				m-=t;
				ans2++;
			}else break;
		}
	}
	cout<<max(ans,ans2);
	akioi;
}
