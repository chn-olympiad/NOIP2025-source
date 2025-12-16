#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
long long n;
long long a[(int)5e4+10],st[(int)5e4+10][30],lg[(int)5e4+10];
long long query(long long l,long long r){
	l=min(l,n+1);
	r=min(r,n);
	return max(st[l][lg[r-l+1]],st[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++){
		cin>>a[i];
		st[i][0]=st[i-1][0]+a[i];
	}
	lg[1]=0;
	for(long long i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	for(long long i=1;i<=20;i++){
		for(long long j=1;j+(1<<i)-1<=n;j++){
			st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
		}
	}
	long long q;
	cin>>q;
	while(q--){
		long long l,r;
		cin>>l>>r;
		__int128 ans=0,p=(__int128)18446744073709551ll*1000+616;
		__int128 sum=0;
		for(long long i=1;i<=n;i++){
			ans=-1e18;
			for(long long j=max((long long)i-r+1,1ll);j<=i;j++){
				ans=max((long long)ans,query(max(j+l-1,i),j+r-1)-st[j-1][0]);
			}
			ans=((i*ans)%p+p)%p;
			sum^=ans;
		}
		cout<<(int)sum<<"\n";
	}
	return 0;
} 
