#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;
const int N=1e5+5;
struct Candy{
	int x,y;
	int sum;
	inline bool operator<(const Candy&A)const{
		if (sum!=A.sum) return sum<A.sum;
		return x>A.x;
	}
}t[N];
int n;
long long m;
bool vis[N]={};
inline bool cmp(Candy a,Candy b){
	if (a.x!=b.x) return a.x<b.x;
	return a.y<b.y;
}
inline bool is_A(){
	for (int i=1;i<=n;i++)
		if (t[i].x!=t[i].y)
			return false;
	return true;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (register int i=1;i<=n;i++){
		cin>>t[i].x>>t[i].y;
		t[i].sum=t[i].x+t[i].y;
	}
	if (is_A()){
		int mn=2e9;
		for (register int i=1;i<=n;i++)
			mn=min(mn,t[i].x);
		cout<<m/mn<<'\n';
		return 0;
	}
	sort(t+1,t+n+1);
	sort(t+2,t+n+1,cmp);
	long long ans=0;
	for (register int i=2;i<=n;i++)
		if (t[i].x<=(t[1].sum>>1)){
			if (m<t[i].x) break;
			m-=t[i].x;
			++ans;
			vis[i]=true;
		}
	ans+=(m/t[1].sum)*2ll;
	m%=t[1].sum;
	priority_queue<PII,vector<PII>,greater<PII> > q;
	for (register int i=1;i<=n;i++)
		q.push({(vis[i]?t[i].y:t[i].x),i});
	while (true){
		int x=q.top().second;q.pop();
		m-=(vis[x]?t[x].y:t[x].x);
		if (m<0) break;
		q.push({(vis[x]^=1)?t[x].y:t[x].x,x});
		++ans;
	}
	cout<<ans;
	return 0;
}

/*
CCF我们的感情好像钻地机 
让我突然的落地又急速落地 
你带给我一场比赛 
赛后余生好难呼吸 
那天的天气易得放晴 
你出的题却把我困在雨季 
其实你就是不爱了吧 
只是没些摩擦没处理 
怎么你闭口不语 
是不是我正好说中你的心 
就承认还是送分吧  
就骗骗我也可以 

幸好我才初中 
*/
