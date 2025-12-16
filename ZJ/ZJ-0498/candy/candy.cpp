#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
long long n,m,x[N],y[N],ans,sum=0,p1=2e18,p2=1e18;
multiset<long long>st;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		p2=min(x[i]+y[i],p2);
	}
	sort(x+1,x+1+n);
	for(int i=0;i<=n;i++)
	{
		sum+=x[i];
		if(sum>m)break;
		ans=max(ans,i+2*(m-sum)/p2);
	}
	cout<<ans;
	return 0;
}
/*
3 15
 1 7
 2 3
 3 1
*/
/*
<a keyigouru quanbugouru
a<=x<=b keyigouru

73
7 20
39 57
4 45
33 0
*/
/*
6
1
2
0 3

6
2
3
3 3

5
3
5
3 3

10
3
6
3 7
*/
/*
luodande



*/
