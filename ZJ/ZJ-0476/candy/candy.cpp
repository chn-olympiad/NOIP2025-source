#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18+10;
vector<pair<int,int> >v;
int n,m;
int x[100010],y[100010];
int dp[100010];
vector<pair<int,int> >w;
int read(){
	int f=1,x=0;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return f*x;
}
void print(int x){
	if(x<0){
		putchar('-');
		print(-x);
		return;
	}
	if(x<10){
		putchar(x^48);
		return;
	}
	print(x/10);
	putchar((x%10)^48);
}
signed main(){
//	ios::sync_with_stdio(0);
//	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	cin>>n>>m;
	n=read(),m=read();
	bool flag=true;
	int minn=inf;
	int pos=0;
	for(int i=1;i<=n;i++){
		x[i]=read(),y[i]=read();
//		cin>>x[i]>>y[i];
		v.push_back(make_pair(x[i],y[i]));
		if(x[i]+y[i]<minn){
			pos=i;
			minn=x[i]+y[i];
		}
//		minn=min(minn,x[i]+y[i]);
		if(x[i]!=y[i]){
			flag=false;
		}
	}
	if(flag){
		print(m/(minn/2));
//		cout<<m/(minn/2)<<'\n';
		return 0;
	}
	if(n<=1e3&&m<=1e4){
		w.push_back(make_pair(0,0));
		for(int i=1;i<=n;i++){
			w.push_back(make_pair(x[i]+y[i],2));
			w.push_back(make_pair(x[i],1));
		}
		int len=w.size();
		len--;
		for(int i=1;i<=len;i++){
			if(w[i].second==1){
				for(int j=m;j>=w[i].first;j--){
					dp[j]=max(dp[j],dp[j-w[i].first]+w[i].second);
				}
				continue;
			}
			for(int j=0;j<=m-w[i].first;j++){
				dp[j+w[i].first]=max(dp[j+w[i].first],dp[j]+w[i].second);
			}
		}
		int ans=0;
		for(int i=0;i<=m;i++){
			ans=max(ans,dp[i]);
		}
		print(ans);
//		cout<<ans<<'\n';
		return 0;
	}
	sort(v.begin(),v.end());
	priority_queue<pair<int,int> >q;
	for(int i=1;i<=n;i++){
		q.push(make_pair(-x[i],-y[i]));
	}
	int ans=m/minn;
	int cost=m-ans*minn;
	ans*=2;
	while(!q.empty()&&q.top().first+cost>=0){
		cost+=q.top().first;
		ans++;
		q.push(make_pair(q.top().second,q.top().first));
		q.pop();
	}
	print(ans);
//	cout<<ans<<'\n';
}
