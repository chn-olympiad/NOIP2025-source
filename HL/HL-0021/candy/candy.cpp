#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<utility>
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
int n;long long m;int ans=0;
struct Node{
	int x,y,i;
	bool operator>(const Node &t) const{return x+y>t.x+t.y;}
	bool operator<(const Node &t) const{return x+y<t.x+t.y;}
};
vector<Node> a;
vector<int> stx;
priority_queue<pii,vector<pii>,greater<pii> > pq;
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;a.resize(n); 
	//cout<<"源程序nm:"<<n<<" "<<m<<"\n";
	for(int i=0;i<n;i++) {cin>>a[i].x>>a[i].y;a[i].i=i;stx.push_back(a[i].x);}
	sort(a.begin(),a.end());sort(stx.begin(),stx.end());
	//cout<<"糖果参数\n"; 
	//for(Node i:a){cout<<i.x<<" "<<i.y<<"\n";}
	Node t=a[0];int sum=t.x+t.y;
	//cout<<"\nsum,m/sum,m%sum:"<<sum<<" "<<m/sum<<" "<<m%sum<<"\n\n";
	//for(int i:stx) cout<<i<<"\n";cout<<"\n";
	ans=m/sum;ans*=2;int val=m%sum;
	vector<int> cnt(n,0);cnt[0]=stx[0];
	for(int i=1;i<n;i++) cnt[i]=cnt[i-1]+stx[i];
	vector<int> dp(n,0);//cout<<dp[0]<<dp[1]<<"\n";
	dp[0]=0;dp[1]=0;int f=2;
	int i;for(i=0;i<n;i++){
		int pls=i+1;
		if(cnt[i]>m){
			dp[i]=0;break;
		}
		if(cnt[i]<val) dp[i]=pls;
		else{
			cnt[i]-=val;
			int mis=0;
			if(cnt[i]%sum) mis=cnt[i]/sum+1;
			else mis=cnt[i]/sum;
			mis*=2;
			dp[i]=pls-mis;
		} 
	}
	int mx=-2;
	for(int i=0;i<dp.size();i++){
		mx=max(mx,dp[i]);
	}
	if(mx>0)cout<<ans+mx;
	else cout<<ans;
	//目前这些是暴力做法，最多10s，若正确可作为极限数据对拍使用 
	return 0;
}
