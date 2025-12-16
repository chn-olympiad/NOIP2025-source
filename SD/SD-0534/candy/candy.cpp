#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll e[5];
struct node{
	ll c1,c2,c3;
}a[100100];
bool cmp(node x,node y){
	return x.c1<y.c1;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,mii=0x7fffffff;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].c1>>a[i].c2;
		if(mii>a[i].c1+a[i].c2){
			e[0]=a[i].c1;
			e[1]=a[i].c2;
			mii=e[0]+e[1];
		}
	}
	ll sum=0;
	sum=m/mii;
	sort(a+1,a+1+n,cmp);
	ll flag=m-mii*sum;
	ll k=0,ans=0;
	while(ans<=flag){
		k++;
		ans+=a[k].c1;
	}
	k--;
	ll fl=0,s1=flag-ans+a[k+1].c1,maa=k;
	ans=0;
	while(max(e[0],e[1])>=a[k+1].c1&&k<=n){
		fl++;
		s1+=e[fl%2];
		while(ans<=s1&&k<=n){
			k++;
			ans+=a[k].c1;
		}
		maa=max(maa,k-fl-1);
	}
	sum=sum*2+maa;
	cout<<sum;
	return 0;
}
