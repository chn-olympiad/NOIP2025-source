#include<bits/stdc++.h>
using namespace std;
pair<long long,long long> a[100005];
bool cmp(pair<long long,long long> a,pair<long long,long long> b){
	return a.first<b.first;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	long long cnt=0;
	long long minn=1e12;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].first>>a[i].second;
		minn=min(minn,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(a[i].first*2<=minn && m>=a[i].first){
			cnt++,m-=a[i].first;
			a[i].first=minn-a[i].first;
		}
	}
	cnt+=(m/minn)*2;
	m%=minn;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=a[i].first) m-=a[i].first,cnt++;
	}
	cout<<cnt<<'\n';
} 
