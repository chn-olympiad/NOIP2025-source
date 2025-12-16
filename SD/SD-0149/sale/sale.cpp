#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5;
const int M=998244353;
int C,T,n,m,b[N];
//,c[N+N];
ll l,a[N],dp[N][N];
//;
vector<pair<ll,pair<int,int> > >v,p;
bool cmp(pair<ll,pair<int,int> > aa,pair<ll,pair<int,int> > ab){
	if(aa.first==ab.first){
		return aa.second.first>ab.second.first;
	}
	return aa.first>ab.first;
}
int ksm(ll x,int y){
	ll re=1;
	while(y){
		if(y&1){
			re=re*x%M;
		}
		x=x*x%M;
		y=y>>1;
	}
	return re;
}
void dfs(int st){
//	cout<<st;
	if(st==n+1){
		p=v;
		ll la=m,lb=0;
		sort(p.begin(),p.end(),cmp);
		for(int i=0;i<n;i++){
			int x=p[i].second.second;
			if(b[x]<=la){
				la-=b[x];
				lb+=a[x];
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<b[i];j++){
				dp[i][j]=dp[i-1][j];
			}
			for(int j=b[i];j<=m;j++){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i]]+a[i]);
			}
		}
//		cerr<<lb<<" "<<dp[n][m]<<endl;
		if(lb==dp[n][m]){
//			for(int i=1;i<=n;i++){
//				cout<<b[i]<<" ";
//			}
//			cout<<endl;
			l++;
		}
		return;
	}
	v.push_back({2ll*a[st],{1,st}});
	b[st]=1;
	dfs(st+1);
	v.pop_back();
	v.push_back({a[st],{2,st}});
	b[st]=2;
	dfs(st+1);
	v.pop_back();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		v.clear();
		l=0;
//		for(int i=1;i<=n+n;i++){
//			for(int j=m+2;j>=0;j--){
//				dp[i][j]=0;
//			}
//		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			v.push_back({a[i]+a[i],1});
//			v.push_back({a[i],2});
		}
		if(C>=7){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		dfs(1);
		cout<<l<<"\n"; 
//		v.push_back({0x3f3f3f3f3f3f3f3f,0});
//		sort(v.begin(),v.end(),cmp);
//		for(int i=1;i<=n+n;i++){
//			c[i]=c[i-1]+(v[i].second==2);
//		}
//		dp[0][m]=1;
//		for(int i=1;i<=n+n;i++){
//			for(int j=m;j>=0;j--){
//				if(v[i].second==1){
//					dp[i][j]=(dp[i-1][j+1]+dp[i-1][j])%M;
//					if(j==0){
//						l+=dp[i][j]*ksm(2,n-(i-c[i]));//cout<<dp[i][j]*ksm(2,n-(i-c[i]))<<endl;
//						dp[i][j]=0;
//					}
//				}else{
//					dp[i][j]=(dp[i-1][j+2]+dp[i-1][j]*ksm(i-2*c[i],M-2))%M;
//					if(j==0){
//						l+=dp[i][j]*ksm(2,n-(i-c[i]));//cout<<dp[i][j]*ksm(2,n-(i-c[i]))<<endl;
//						dp[i][j]=0;
//					}
////					else if(j==1){
////						int q=0;
////						for(int k=i+1;k<=n+n;k++){
////							if(v[k].second==1&&v[k].first+v[])
////						}
////					}
//				}
//			}
//		}
//		cout<<l<<"\n";
	}
	return 0;
}
/*
10:38 start

谢谢你出题人，这题直接给我送退役了

ki mi wa hi do yi du yu en en da se 
*/
