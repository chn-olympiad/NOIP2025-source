#include<iostream>
#include<algorithm>
using namespace std;
long long x[100005];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out","w", stdout);
	long long n, m;
	cin >> n >> m;
	long long xmin=1e18, xymin=1e18;
	for(int i=1;i<=n;i++){
		long long y;
		cin >> x[i] >> y;
		xmin=min(xmin, x[i]);
		xymin=min(xymin, x[i]+y);
	}long long ans=(m/xymin)*2, sum=0;
	sort(x+1, x+1+n);
	int i=1;
	for(;i<=n;i++){
	    if(x[i]<xymin){
	    	if(m<x[i])break;
	    	sum++;m-=x[i];
	    	//cout << x[i] << ":" << sum << ":\n";
	    	ans=max(ans, sum+(m/xymin)*2);
	    	
		}else break;
	}cout << ans;
	return 0;
} 
