#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define PII pair<int,int>
const int N=1e5+7,M=1e4+7;
int n,m;PII a[N];
bool cmp(PII A,PII B){
	return (A.first+A.second)<(B.first+B.second);
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(m>1e4){
		int mx=0; 
		bool fl=0;
		for(int i=1;i<=n;i++){
			cin>>a[i].first>>a[i].second;
			if(a[i].first!=a[i].second)fl=1;
			if(i==1)mx=a[i].first+a[i].second;
			else mx=min(mx,a[i].first+a[i].second);
		}
		int ans=0;
		sort(a+1,a+n+1);
		if(!fl){
			cout<<m/a[1].first;
			return 0;
		}
		for(int k=m/mx;k>=max(0ll,m/mx-1000);k--){
			int cnt=2*k;
			int tmp=m;
			tmp-=k*mx;
			for(int i=1;i<=n;i++){
				if(tmp>=a[i].first){
					tmp-=a[i].first;
					cnt++;
				}
				else break;
			}
			ans=max(ans,cnt);
		}
		int tmp=m,cnt=0;
		for(int i=1;i<=n;i++){
			if(tmp>=a[i].first){
				tmp-=a[i].first;
				cnt++;
			}
			else break;
		}
		cout<<max(ans,cnt);return 0;
	}
	int mx=0; 
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		if(i==1)mx=a[i].first+a[i].second;
		else mx=min(mx,a[i].first+a[i].second);
	}
	int ans=0;
	sort(a+1,a+n+1);
	for(int k=m/mx;k>=0;k--){
		int cnt=2*k;
		int tmp=m;
		tmp-=k*mx;
		for(int i=1;i<=n;i++){
			if(tmp>=a[i].first){
				tmp-=a[i].first;
				cnt++;
			}
			else break;
		}
		ans=max(ans,cnt);
	}
	cout<<ans;
	return 0;
}
/*
3 15
1 7
2 3
3 1

2 10
4 1
3 3

*/