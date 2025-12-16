#include <iostream>
#include <queue>
#define int long long
#define ull unsigned long long
#define PII pair<int,int>  
using namespace std;
const int N=5e4+5;
const int INF=0x3f3f3f3f3f3f3f3f;
int sum[N];
int a[N];
int st[N][21];
int lgqwq[N];
int res[N];
int query(int l,int r){
	int len=lgqwq[r-l+1];
	return min(st[l][len],st[r-(1<<len)+1][len]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	lgqwq[0]=1;
	for(int i=2;i<N;i++){
		lgqwq[i]=lgqwq[i/2]+1;
	}
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
		st[i][0]=sum[i];
	}
//	for(int j=1;j<=20;j++){
//		for(int i=1;i+(1<<j)-1;i++){
//			st[i][j]=min(st[i][j-1],st[i+(1<<j-1)][j-1]);
//		}
//	}
	int q;
	cin>>q;
	while(q--){
		ull ans=0;
		int lqwq,rqwq;
		cin>>lqwq>>rqwq;
		for(int i=1;i<=n;i++){
			res[i]=-INF;
		}
		for(int len=lqwq;len<=rqwq;len++){
			priority_queue<PII > q; 
			for(int r=len;r<=n;r++){
				int l=r-len+1;
				int val=sum[r]-sum[l-1];
				q.push({val,l});
				while(q.size()&&l-q.top().second+1>len){
					q.pop();
				}
				res[l]=max(res[l],q.top().first);
			}
			for(int i=n-len+2;i<=n;i++){
				while(q.size()&&i-q.top().second+1>len){
					q.pop();
				}
				res[i]=max(res[i],q.top().first);
			}
		}
		for(int i=1;i<=n;i++){
			ans=(ans^(i*res[i]));
//			cout<<i<<' '<<res[i]<<"***\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
