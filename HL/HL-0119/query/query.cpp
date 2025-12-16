#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[114514],sum[114514];
int l,r;
int n;
int slove(int x){
	int ll=x,rr=x;
	int maxx=-1e18;
	int sum=a[x];
	if(l==0) maxx=a[x];
	for(int i=1;i<=r;i++){
		if((a[ll-1]<a[rr+1]||ll-1<1)&&rr+1<=n) sum+=a[rr+1],rr++;
		else sum+=a[ll-1],ll--;
		if(i>=l) maxx=max(maxx,sum);
	}
	return maxx;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		cin>>l>>r;
		l--,r--;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
		//	cout<<i<<":"<<slove(i)<<"\n";
			unsigned long long k=(slove(i)*i);
			ans^=k;
		}
		cout<<ans<<"\n";
	}
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
