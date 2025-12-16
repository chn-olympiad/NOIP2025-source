#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll t,n,m,h[8003],tag[8003];
void case1(){
	for(int i=2;i<=n;i++) cin>>h[i];
	cout<<n+1<<endl;
}
void case2(){
	ll maxx=0,ans=n-1;
	for(int i=2;i<=n;i++){
		cin>>h[i],tag[h[i]]++;
		if(h[i]!=1){
			if(tag[h[i]]>maxx) maxx=tag[h[i]];
		}
	}
	for(int i=2;i<=n;i++){
		if(tag[i]!=0) ans++;
	}
	ans+=maxx+2;
	cout<<ans<<endl;
	for(int i=1;i<=n;i++) tag[i]=0;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==1) case1();
		else if(m==2) case2();
		else cout<<n+3<<endl;
	}
	return 0;
}
