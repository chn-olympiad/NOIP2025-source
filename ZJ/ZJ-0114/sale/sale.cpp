#include<bits/stdc++.h>
#define for1(i,a,b) for(int (i)=(a);i<=(b);i++)
#define for2(i,a,b) for(int (i)=(a);i<(b);i++)
#define for3(i,a,b) for(int (i)=(a);i>=(b);i--)
#define for4(i,a) for(auto &i:(a))
#define ll long long
#define ull unsigned long long
#define puba push_back
#define pii pair<int,int>
#define mem(a,b) memset((a),(b),sizeof(a))
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int c,T,n,m,a[N],pw[N];
pii b[N];
//bool opeartor<()
bool cmp(pii x,pii y){
	if(x.first*y.second!=y.first*x.second) return x.first*y.second>y.first*x.second;
	return x.first>y.first;
}
bool cmp1(pii x,pii y){
	if(x.first!=y.first) return x.first<y.first;
	return x.second<y.second;
}
int dp[35];
vector<pii> ans;
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	pw[0]=1;
	for1(i,1,5e3+1){
		pw[i]=pw[i-1]+pw[i-1];
		if(pw[i]>=mod) pw[i]-=mod;
	}
	while(T--){
		cin>>n>>m;
		for2(i,0,n){
			cin>>a[i];
		}
		int tot=0;
		if(n<=12){
			for2(i,0,1<<n){
				for2(j,0,n) b[j].first=a[j];
				for2(j,0,n){
					if((i>>j)&1){//2
						b[j].second=2;
					}else b[j].second=1;
				}
				for2(j,0,n){
					for2(k,0,n){
						if(cmp(b[k+1],b[k])) swap(b[k+1],b[k]);
					}
				}
				ans.clear();
				int totm=0,totw=0;
				for2(j,0,n){
					if(totw+b[j].second<=m){
						totw+=b[j].second;
						totm+=b[j].first;
						ans.puba(b[j]);
					}
				}
				mem(dp,0);
				for2(j,0,n){
					for3(k,m,b[j].second){
						dp[k]=max(dp[k],dp[k-b[j].second]+b[j].first);
					}
				}
				if(totm!=dp[m]) tot++;
			}
//			cout<<"___________________________\n";
		}else if(m==2*n-2){	
			sort(a,a+n);
//			for1(i,1,3) cout<<a[i]<<" ";
			if(a[0]*2>a[1]&&a[0]!=a[1]) tot=1;
		}else tot=0;
//		else if()
		cout<<pw[n]-tot<<"\n";
//		cout<<tot<<"\n";
	}
	
	return 0;
}/*
2
314776864 1
569094884 2
314776864 2
284547442 2
254318020 2

314776864 1
___________
2
314776864 1
569094884 2
314776864 2
284547442 2
254318020 2

314776864 1
___________
0
___________________________
*/
