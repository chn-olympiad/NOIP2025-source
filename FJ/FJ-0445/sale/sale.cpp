#include<bits/stdc++.h>
using namespace std;
const long long szds=5e4+10;
long long c,t,n,m,a[szds],w[szds]={1},cnt;
long double xjb[szds];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(long long i=1;i<=t;i++){
		cin>>n>>m;
		for(long long j=1;j<=n;j++){
			cin>>a[j];
			w[j]=1;
		}
		for(long long k=1;k<=int(pow(2,n));k++){
			long double max_xjb=0;
			long long bh=0,mq=m,ans=0;
			long long f=n,ejz=n,zh=k-1,zhh=0;
			while(zh||zhh==0){
				if(zh%2==1){
					w[ejz]=2;
				}else{
					w[ejz]=1;
				}
				ejz--;
				zhh=1;
				zh/=2;
			}
			while(f){
				for(long long j=1;j<=n;j++){
					if(w[j]==0){
						continue;
					}
					xjb[j]=a[j]/w[j];
					if(max_xjb<xjb[j]){
						max_xjb=xjb[j];
						bh=j;
					}else if(max_xjb==xjb[j]){
						if(a[j]>a[bh]){
							bh=j;
						}
					}
				}
				if(mq>=w[bh]){
					mq-=w[bh];
					w[bh]=0;
					ans+=a[bh];
				}
				f--;
			}
			long long f2=n,ans2=0;
			mq=m;
			while(f2){
				if(mq>w[f2]){
					mq-=w[f2];
					ans2+=a[f2];
				}
			}
			if(ans>=ans2){
				cnt++;
			}
		}
		cout<<cnt<<endl;
	}
	return 0;
}
