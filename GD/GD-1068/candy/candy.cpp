#include<bits/stdc++.h>//100pts
using namespace std;
#define ll long long 
int n,x[100005],y[100005];
ll m;
vector<int>z,p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		z.push_back(x[i]+y[i]);
		p.push_back(x[i]);
	}
	sort(z.begin(),z.end());
	sort(p.begin(),p.end());
	int a=z[0];
	ll now=0,ans=0,anss=(m-now)/a*2;
	for(int i:p){
		now+=i;
		if(now>m)break;
		ans++;
		anss=max(anss,ans+(m-now)/a*2);
	}
	cout<<anss;
	return 0;
}

