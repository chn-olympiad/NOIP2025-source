#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,bb[100005],wp[200005],zt[200005],zs;//1-01,2-wuxian
long long e,r,t,mi3;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=0;i<n;i++){
		cin>>e>>r;
		if(e<r){
			wp[zs]=e;
			zt[zs]=1;
			zs++;
			wp[zs]=e+r;
			zt[zs]=2;
			zs++;
		}
		if(e>r){
			wp[zs]=e;
			zt[zs]=1;
			zs++;
			wp[zs]=e+r;
			zt[zs]=2;
			zs++;
		}
		if(e==r){
			if(mi3==0){
				mi3=e;
			}else{
				if(e>=mi3){
					continue;
				}
				mi3=e;
			}
			wp[zs]=e;
			zt[zs]=3;
			zs++;
		}
	}
	if(m>1000000){
		cout<<m/mi3;
		return 0;
	}
	for(long long i=0;i<zs;i++){
		if(zt[i]==1){
			for(long long u=m;u>=0;u--){
				if(wp[i]<=u){
					bb[u]=max(bb[u],bb[u-wp[i]]+1);
				}
			}
		}
		if(zt[i]==2){
			for(long long u=0;u<=m;u++){
				if(wp[i]<=u){
					bb[u]=max(bb[u],bb[u-wp[i]]+2);
				}
			}
		}
		if(zt[i]==3){
			if(wp[i]>mi3){
				continue;
			}
			for(long long u=0;u<=m;u++){
				if(wp[i]<=u){
					bb[u]=max(bb[u],bb[u-wp[i]]+1);
				}
			}
		}
	}
	cout<<bb[m];
	return 0;
}
