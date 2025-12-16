#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	long long two=INT_MAX;
	vector<long long> one;
	long long ans=0;
	one.push_back(0);
	for(int i=0;i!=n;i++){
		long long a,b;
		cin>>a>>b;
		two=min(two,a+b);
		one.push_back(a);
	}
	//cout<<two<<endl;
	sort(one.begin(),one.end());
	for(long long i=0;i!=n+1;i++){
		if(one[i]>m){
			break;
		}
		m-=one[i];
		long long temp;
		temp=m/two;
		ans=max(ans,i+temp*2);
	}
	cout<<ans;
	return 0;
}
