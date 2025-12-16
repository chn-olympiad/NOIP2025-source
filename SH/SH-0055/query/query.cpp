#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,qu,a[100005],sum[100005],ans[100005];
struct node{
	int val,rp;
};
deque<node> q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>qu;
	while(qu--){
		for(int i=1;i<=n;i++) ans[i]=-1e17;
		int l,r;
		cin>>l>>r;
		for(int len=l;len<=r;len++){
			while(!q.empty()) q.pop_front();
			for(int i=1;i<=n;i++){
				if(i+len-1<=n){
					int vl=sum[i+len-1]-sum[i-1];
					while(!q.empty()&&q.back().val<=vl) q.pop_back();
					q.push_back({vl,i+len-1});
				}
				while(!q.empty()&&q.front().rp<i) q.pop_front();
				ans[i]=max(ans[i],q.front().val);
		    }
		}
		unsigned long long as=0,bs;
		for(int i=1;i<=n;i++){
			bs=ans[i];
			bs=bs*i;
			as^=bs;
		} 
		cout<<as<<endl;
	}
} 
