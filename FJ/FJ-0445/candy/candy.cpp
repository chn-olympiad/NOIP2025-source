#include<bits/stdc++.h>
using namespace std;
const int szds=1e5+10;
long long n,m,x[szds],y[szds],djk[szds],dp[szds],ans;
long long candy(long long a){
	int b=a,miny=INT_MAX,minyi=0,cnt=0,minx=INT_MAX,minxi=0,cntx=1;
	bool f=1;
	for(long long i=1;i<=n;i++){
		if(miny>y[i]){
			miny=y[i];
			minyi=i;
		}
		if(minx>x[i]){
			minx=x[i];
			minxi=i;
		}
	}
	while(f){
		f=0;
		if(djk[minyi]%2==0){
			if(b>x[minyi]){
				f=1;
				b-=x[minyi];
				cnt++;
				djk[minyi]++;
			}
			else if(b>x[minxi]){
				sort(x+1,x+n+1);
				f=1;
				b-=x[cntx];
				cnt++;
				cntx++;
				djk[minxi]++;
			}
		}else{
			if(b>=y[minyi]){
				f=1;
				b-=y[minyi];
				cnt++;
				djk[minyi]++;
			}
		}
	}
	return cnt;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>x[i]>>y[i];
	}
	dp[0]=0;
	for(long long i=1;i<=m;i++){
		ans=candy(i);
		dp[i]=max(dp[i-1],ans);
	}
	cout<<dp[m];
	return 0;
}
