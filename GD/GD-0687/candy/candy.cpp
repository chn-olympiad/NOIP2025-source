#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define cin fin
#define cout fout

ifstream fin("candy.in");
ofstream fout("candy.out");

ll n,m,ans=0;
int a[100009];

int main(){
	int mip=2147483647;
	
	cin>>n>>m;
	int tt;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>tt;
		tt+=a[i];
		mip=min(mip,tt);
	}
	
	sort(a+1,a+1+n);
	
	ans=max(ans,(m/mip)*2LL);
	ll re=m;
	for(int i=1;i<=n;++i){
		re-=a[i];
		if(re<0) break;
		ans=max(ans,1LL*((re/mip)*2+i));
	}
	
	cout<<ans;
	
	fin.close();
	fout.close();
}
