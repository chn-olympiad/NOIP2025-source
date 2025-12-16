#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,a[114514],b[114514],sum=0;
ll an=0,m;
vector<ll> e,f;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		e.push_back(a[i]);
		f.push_back(a[i]+b[i]);
	}
	sort(e.begin(),e.end());
	sort(f.begin(),f.end());
	an=m/f[0]*2;
	for(int i=0;i<n;i++){
		sum+=e[i];
		if(sum>m) break;
		an=max(an,((m-sum)/f[0]*2)+i+1);
	}
	cout<<an;
	return 0;
}
