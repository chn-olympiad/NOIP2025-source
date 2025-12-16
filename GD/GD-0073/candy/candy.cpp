#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+10;
using ull=unsigned long long;
int n;
ull m,x[N],y[N],mn,res;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	mn=x[1]+y[1];
	for(int i=2;i<=n;i++)mn=min(mn,x[i]+y[i]);
	sort(x+1,x+n+1);
	res=m/mn*2;
	for(ull i=1;i<=n;i++){
		if(m<x[i])break;
		m-=x[i];
		res=max(res,i+m/mn*2);
	}
	cout<<res<<'\n';
}