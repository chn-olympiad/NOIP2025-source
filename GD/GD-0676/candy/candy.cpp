#include<bits/stdc++.h>
using namespace std;
	int n,y;long long m,ans,mx;
	long long x[100003],s[100003];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y;
		s[i]=x[i]+y;
	}
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++){
		x[i]+=x[i-1];
	}
	
	for(int i=1;i<=n;i++){
		while(m>s[i]){
			ans+=2;
			m-=s[i];
		
			int t=upper_bound(x+1,x+n+1,m)-x-1;
			mx=max(mx,ans+t);
		}
	}
	
	cout<<mx;
	
	return 0;
}
