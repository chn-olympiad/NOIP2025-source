#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=100005;
ll n,a[N];
ll u,s;
ll ans,sum,minn=INT_MAX;
ll m;
ll c,k,zs;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i],&s);
		u=a[i]+s;
		if(u<minn){
			minn=u;
		} 
	} 
	stable_sort(a+1,a+n+1);
	zs=m/minn;
	ans=m/minn*2;//只买组 
	c=m%minn;//剩余钱 
	for(int i=1;i<=n;i++){
		if(a[i]<=c){
			c-=a[i];
			ans++;
		}
		else {//出现 a[i]>c 的情况 
			k=ans;
			for(int j=i;j<=n;){
				if(a[j]<=c){
					c-=a[j];
					k++; 
					ans=max(ans,k);
					j++;
				}
				else{
					if(a[j]>minn||zs==0){
						break;
					}
					zs--;
					c+=minn;
					k-=2;
				}
			}
			break;
		} 
	} 
	cout<<ans;
	return 0;
} 
