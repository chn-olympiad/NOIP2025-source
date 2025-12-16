#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long n;
	unsigned long long ans=0,tmp;
	long long a[n+1];
	long long qianzhui[50001][50001];
	long long houzhui[50001][50001];
	long long qzh[50001],hzh[50001];
	long long sum[50001][50001];
	long long i,j;
	cin>>n;
	for(i=1;i<=n;i++){
		qzh[i]=a[i];
		for(j=i+1;j<=n;j++){
			qzh[j]=qzh[j-1]+a[j];
		}
		qianzhui[i][i]=a[i];
		for(j=i+1;j<=n;j++){
			qianzhui[i][j]=max(qianzhui[i][j-1],qzh[j]);
		}
	}
	for(i=n;i>=1;i--){
		hzh[i]=a[i];
		for(j=i-1;j>=1;j--){
			hzh[j]=hzh[j+1]+a[j];
		}
		houzhui[i][i]=a[i];
		for(j=i-1;j>=1;j--){
			houzhui[j][i]=max(houzhui[j+1][i],hzh[j]);
		}
	}
	for(i=1;i<=n;i++){
		sum[i][i]=a[i];
		for(j=i+1;j<=n;j++){
			sum[i][j]=sum[i][j-1]+a[j];
		}
	}
	for(i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	long long q;
	cin>>q;
	while(q--){
		long long L,R,l,r;
		ans=0;
		cin>>L>>R;
	long long cnt[n-L+2];
		for(l=1;l+L-1<=n;l++){
			for(i=0;i<=R-L;i++){
				cnt[l]=sum[l][l+L-1]+houzhui[max((long long)1,l-i)][l]+qianzhui[l+L-1][min(n,R+l-i-1)];
			}
		}
		long long m;
		for(i=1;i<=n;i++){
			m=-1;
			for(l=1;l+L-1<=n;l++){
				if(i>=l&&i<=l+L-1){
					if(m==-1||m<cnt[l]){
						m=cnt[l];
					}
				}
			}/*
			if(m>0){
				tmp=(i*m);
			}
			else{
				tmp=(i*m+18446744073709551616);
			}*/
			tmp=i*m;
			ans^=tmp;
		}
		cout<<ans<<endl;
	}
	return 0;
}
