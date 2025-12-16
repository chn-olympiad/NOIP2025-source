#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n;long long m;
pair<int,int>a[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
	}
	sort(a+1,a+n+1);	
	int p=1;
	for(int i=2;i<=n;i++){
		if(a[p].first+a[p].second>a[i].first+a[i].second){
			p=i;
		}
	}
	long long sum=0,ans=m/(a[p].first+a[p].second)*2;
	for(int i=1;i<=n;i++){
		sum+=a[i].first;
		if(sum>m){
			break;
		}
		ans=max(ans,i+((m-sum)/(a[p].first+a[p].second))*2);
	}
	cout<<ans<<'\n';
	return 0;
}

