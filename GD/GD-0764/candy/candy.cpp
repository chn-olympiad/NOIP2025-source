#include<iostream>
#include<algorithm>
#include<vector>
#include<cstdio>
using namespace std;
bool cmp(long long a,long long b){
	return a<b;
}
vector<long long> v1;
vector<long long> v2;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	long long m;
	cin>>n>>m;
	for(int i = 0;i<n;i++){
		long long x,y;
		cin>>x>>y;
		v1.push_back(x+y);
		v2.push_back(x);
	}
	sort(v1.begin(),v1.end(),cmp);
	sort(v2.begin(),v2.end(),cmp);
	long long ans = 0;
	long long c = 0;
	while(c<=m){
		ans+=2;
		c+=v1[0];
	}
	ans = ans - 2;
	c = c - v1[0];
	for(int j = 0;j<v2.size();j++){
		if(c+v2[j]>m) break;
		ans++;
		c+=v2[j];
	}
	cout<<ans;
}
