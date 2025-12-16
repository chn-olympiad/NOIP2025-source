#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;

int n,sum=INT_MAX;
int a[N];
long long m,pre,ans;

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int y;
		cin>>a[i]>>y;
		sum=min(sum,a[i]+y);
	}
	sort(a+1,a+1+n);
	ans=m/sum*2;
	for(int i=1;i<=n;i++){
		pre+=a[i];
		ans=max(ans,(m-pre)/sum*2+i);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
3 15
1 7
2 3
3 1
*/