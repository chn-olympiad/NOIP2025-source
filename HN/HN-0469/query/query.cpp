#include<bits/stdc++.h>
using namespace std;
const int maxn=3e4+7;
const int inf=1e9+7;
int n;
int a[maxn];
int sum[maxn];
int maxx[maxn];
int main(){
	freopen("query.in","r",stdint);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			maxx[i]=-inf;
		}
		for(int i=L;i<=R;i++){
			for(int j=1;j<=n;j++){
				for(int l=min(1,j-i+1);l<=j;l++){
					if(l+i-1>n){
						break;
					}
					maxx[j]=max(maxx[j],sum[l+i-1]-sum[l-1]);
				}
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long k=maxx[i];
			k*=i;
			ans^=k;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/