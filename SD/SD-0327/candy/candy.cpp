#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pi pair<int,int>
const int N=1e5;
int n,p,add;
ll m,ans,sum;
ll x[N+5],y[N+5],sx[N+5];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		ll xx,yy;
		scanf("%lld%lld",&xx,&yy);
		x[i]=xx;
		y[i]=xx+yy;
	}
	sort(x+1,x+1+n);
	sort(y+1,y+1+n);
	ll couple=y[1];
	ans=m/couple;
	ans*=2;
	m%=couple;
	for(int i=1;i<=n;i++){
		if(x[i]<=m){
			ans++;
			m-=x[i];
		}
		else{
			p=i;
			break;
		}
	}
	for(int i=p;i<=n;i++){
		sx[i]=sx[i-1]+x[i];
	}
	for(int i=2;i<=n-p+1;i+=2){
		sum=couple*i/2;
		int l=p,r=n;
		while(l<r){
			int mid=(l+r+1)/2;
			if(sx[mid]<=sum+m) l=mid;
			else r=mid-1;
		}
		if(l-p+1<i) break;
		else add=max(add,l-p+1-i);
	}
	ans=ans+(ll)add;
	cout<<ans;
	return 0;
}
