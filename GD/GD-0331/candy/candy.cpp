#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
const int N=1e5+5;
int n,m,ans,res;
pii a[N];
bool cmp(pii a,pii b){
	if(a.first+a.second==b.first+b.second)return a.first<b.first;
	else return a.first+a.second<b.first+b.second;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
	}
	sort(a+1,a+n+1,cmp);
	int x=a[1].first,y=a[1].second;
	sort(a+2,a+n+1);
	ans=m/(x+y)*2;
	res=m%(x+y);
	if(res>=x)ans++;
	int sum=0,cnt=0,nans,nres;
	for(int i = 2;i<=n;i++){
		sum+=a[i].first;cnt++;
		nans=(m-sum)/(x+y)*2;
		nres=(m-sum)%(x+y);
		if(nres>=x)nans++;
		//cout<<nans<<' '<<sum<<' '<<cnt<<'\n';
		ans=max(ans,nans+cnt);
	}
	cout<<ans;
	return 0;
}

