#include<bits/stdc++.h>

using namespace std;
const long long N=5e4+10;
unsigned long long ans;
long long n,q,a[N],pre[N],minn[3010][3010],x;
void solve(long long l,long long r){
	ans=0;
	for(long long i=1;i<=n;i++){
		long long x=LONG_LONG_MIN;
		for(long long j=i;j<=i+r-1;j++){
//			cout<<pre[j]<<" "<<minn[max(j-r,i-1)][max(j-l,i-1)]<<'\n';
			if(max(min(j-r,i-1),0ll)>max(min(j-l,i-1),0ll)||i-max(min(j-l,i-1),0ll)<l)continue;
			x=max(x,pre[j]-minn[max(min(j-r,i-1),0ll)][max(min(j-l,i-1),0ll)]);
		}
//		cout<<x<<"\n";
		ans^=(unsigned long long)(x*i);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i],minn[i][i]=pre[i];
	for(long long k=2;k<=n;k++){
		for(long long l=1;l<=n-k+1;l++){
			minn[l][l+k-1]=min(minn[l][l+k-2],pre[l+k-1]);
		}
	}
	cin>>q;
	for(long long l,r,i=1;i<=q;i++){
		cin>>l>>r;
		solve(l,r);
	}
	return 0;
}
/*
 4
 2 4 -5 1
 3
 1 2
 3 4
 1 4
*/

