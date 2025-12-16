#include<bits/stdc++.h>
using namespace std;
long long n,m;
const int N=1e5+10;
long long x[N];
long long minn=0x3f3f3f3f3f3f3f3f;
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	int y;
    	cin>>x[i]>>y;
    	minn=min(minn,x[i]+y);
	}
	ans=m/minn*2;
	sort(x+1,x+1+n);
	long long sum=0;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/minn*2);
	}
	cout<<ans;
	return 0;
}
