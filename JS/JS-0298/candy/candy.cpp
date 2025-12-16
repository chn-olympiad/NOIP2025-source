#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n,m;
int w[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	int minn=0x7fffffff;
	for(int i=1;i<=n;i++){//1+2 1+2+1
		int x,y;
		cin>>x>>y;
		minn=min(minn,x+y);
		w[i]=x;
	}
	sort(w+1,w+n+1);
	long long ans=(m/minn)*2,sum=0;
	for(int i=1;i<=n;i++){
		sum+=w[i];
		ans=max(ans,((m-sum)/minn)*2+i);
	}
	cout<<ans;
	return 0;
}
