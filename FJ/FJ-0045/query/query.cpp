#include<bits/stdc++.h>
using namespace std;
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
const int N=50050;
const unsigned long long tt=(1<<63);
int n,q,a[N],l[N],r[N],sum[N];
unsigned long long ans;
void solve1(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int k=1;k<=q;k++){
		ans=0;
		for(int i=1;i<=n;i++){
			int res=i;
			int ti=-1e18;
			for(int j=max(1ll,i-r[k]+1);j<=i;j++){
				for(int len=l[k];len<=r[k];len++){
					if(j+len-1>=i){
//						cout<<"l="<<j<<" r="<<j+len-1<<" sum="<<sum[j+len-1]-sum[j-1]<<"\n";
						ti=max(ti,sum[j+len-1]-sum[j-1]);
					}
				}
			}
			res=res*ti;
			unsigned long long ttt;
			if(res<0) ttt=res+tt+tt;
			else ttt=(unsigned long long)res;
//			cout<<"k="<<k<<" i="<<i<<" ti="<<ti<<"\n";
			ans=ans^ttt;
		}
		cout<<ans<<"\n";
	}
}
typedef pair<int,int> PLL;
void solve2(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int k=1;k<=q;k++){
		unsigned long long ans=0;
		priority_queue<PLL,vector<PLL>,less<PLL> >q;
		for(int i=1;i<=n;i++){
			if(l[k]+i-1<=n) q.push({sum[l[k]+i-1]-sum[i-1],l[k]+i-1});
			while(!q.empty()&&q.top().second<i) q.pop();
			int res=i*q.top().first;
			unsigned long long ttt;
			if(res<0) ttt=res+tt+tt;
			else ttt=(unsigned long long)res;
			ans=ans^ttt;
		} 
		cout<<ans<<"\n";
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	qwq;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	bool pda=true;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		if(l[i]!=r[i]) pda=false;
	}
	if(n<=3000){
		solve1();
		return 0;
	}
	solve2();
	return 0;
} 
