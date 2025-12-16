#include<bits/stdc++.h>
#define ll long long
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define tfile(x) freopen(x".in","r",stdin)
#define afile(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
using namespace std;
const int N=100005,INF=1e9*2+7;
int n;
ll m,ans,x[N],y[N],mn=INF;
int main(){
	file("candy");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)ans=max(ans,(m/mn)*2+i-1),m-=x[i];
	ans=max(ans,(m/mn)*2+n),cout<<ans;
	return 0;
}
