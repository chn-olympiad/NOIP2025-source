#include<bits/stdc++.h>
using namespace std;
const int N=100005;
struct node{
long long x,val;
};
int n;
long long m,dp[N],ans,num,md,xx,mins=1e18,minns=1e18;
long long a[N],b[N],sum[N];
bool f[N];
vector<node>q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		sum[i]=a[i]+b[i];
		if(sum[i]<mins){
		    minns=mins;
			mins=sum[i];
		}
		if(sum[i]>mins&&sum[i]<minns)minns=sum[i];
		if(a[i]==b[i])q.push_back({a[i],1});
        q.push_back({a[i],1});
        q.push_back({sum[i],2});
	} 
	xx=m;
	ans+=((xx-mins)/mins)*2;
	xx=xx%mins+mins;
	for(int j=0;j<q.size();j++){
	for(long long i=min(xx,m);i>=1;i--){
			if(i-q[j].x>=0){
				dp[i]=max(dp[i],dp[i-q[j].x]+q[j].val);
				md=max(md,dp[i]);
			}
		}
	}
	ans+=md;
	cout<<ans;
	return 0;
} 
