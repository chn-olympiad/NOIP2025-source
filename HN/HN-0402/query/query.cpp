#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans=0,C;
int in[100005],v[100005];
int dp[10005][10005];
bool en[10005];
deque<pair<int,int> > q;
void gwi(int size){
	if(en[size])return;
	for(int l=1,r=size;l<=n;l++,r++){
		while(!q.empty()&&q.front().second<l)q.pop_front();
		if(r<=n){
			int gai=in[r]-in[l-1];
			while(!q.empty()&&q.back().first<=gai)q.pop_back();
			q.push_back({gai,r});
		}	
		dp[size][l]=q.front().first;
	}
	
	en[size]=1;
	return;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>in[i];
		in[i]+=in[i-1];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		int l,r;
		cin>>l>>r;
		for(int size=l;size<=r;size++){
			gwi(size);
		}
		unsigned int eun=0;
		for(int j=1;j<=n;j++){
			int sum=LLONG_MIN;
			for(int size=l;size<=r;size++){
				sum=max(sum,dp[size][j]);
			}
			unsigned int End=sum;
			End*=j;
			//cout<<End<<' ';
			eun^=End;
		}
		cout<<eun<<endl;
	}
	return 0;
}
