#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,cnt;
pair<double,int> a[200001];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;
		cin>>a[i*2-1].first>>x;
		a[i*2-1].second=1;
		a[i*2].second=2;
		a[i*2].first=(x+a[i*2-1].first)/2;
	}
	sort(a+1,a+n*2+1);
	for(int i=1;i<=2*n;i++){
		int x=a[i].first,y=a[i].second;
		if(y==2){
			cnt+=m/(x*2)*2;
			m%=x*2;
			if(a[i+1].second==1&&m>a[i+1].first)cnt++;
			else if(m+a[i-1].first>=x*2)cnt++;
			break;
		}
		if(m<x)break;
		m-=x;
		cnt++;
	}
	cout<<cnt;
}
