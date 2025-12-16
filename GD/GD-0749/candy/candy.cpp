#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+25;
ll n,m,ans,idx,sum,a[N],mi=999999999999;
int main(){
	freopen("r","candy.in",stdin);
	freopen("w","candy.out",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		a[i]=x;
		if(mi>(x+y)){
			idx=i;
			mi=x+y;
		}
		else if(mi==(x+y)){
			if(a[i]<a[idx]) idx=i;
		}
	}
	sum=m;
	for(int i=1;i<=n;i++){
		if((a[i]*2)<=mi&&i!=idx){
			sum-=a[i];
			ans++;
		}
	}
	ans+=sum/mi*2;
	if((sum%mi)>=a[idx]) ans++;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
