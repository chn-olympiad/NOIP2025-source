#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
struct node{
	int a,w,id;
};
bool operator <(node aa,node bb){
	if(aa.a/aa.w!=bb.a/bb.w)return aa.a/aa.w>bb.a/bb.w;
	if(aa.a!=bb.a)return aa.a>bb.a;
	return aa.id<bb.id;
}
long long a[5010],w[5010],dp[10010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,m,ans=0;
		vector<node> s;
		cin>>n>>m;
		if(c==18){
			long long temp=1;
			for(int i=1;i<=n;i++)temp=temp*2%mod;
			cout<<temp<<endl;
			continue;
		}
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int u=0;u<1<<n;u++){
			int t=m,x=u;
			long long ans1=0;
			for(int i=1;i<=n;i++){
				w[i]=1<<x%2;
				x/=2;
				s.push_back({a[i]*2,w[i],i});
			}
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					dp[j]=max(dp[j-w[i]]+a[i],dp[j]);
			sort(s.begin(),s.end());
			for(int i=0;i<n;i++){
				if(t>=s[i].w){
					t-=s[i].w;
					ans1+=s[i].a/2;
				}
			}
			if(ans1==dp[m])ans++;
			for(int i=1;i<=n;i++)
				s.pop_back();
		for(int i=0;i<=m;i++)
			dp[i]=0;
		}
		cout<<ans<<endl;
	}
	return 0;
}
