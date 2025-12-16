#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
int x[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,minn=2e9;
	long long m,maxx=0;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		int y;
		scanf("%d%d",&x[i],&y);
		if(x[i]+y<minn){
			minn=x[i]+y;
		}
	}
	sort(x,x+n);
	for(int i=0;i<=n;i++){
		long long t=m/minn;
		maxx=max(maxx,i+2*t);
		m-=x[i];
	}
	cout<<maxx;
	return 0;
}
