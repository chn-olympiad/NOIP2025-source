#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
int n,q,a[N],lg2[N];
ll sum[N],st[N][20];
void init(){
	lg2[1]=0;
	for(int i=2;i<=n;i++)
		lg2[i]=lg2[i>>1]+1;
	for(int i=1;i<=n;i++)
		st[i][0]=sum[i];
	for(int j=1;j<=18;j++)
		for(int i=1;i<=n-(1<<j)+1;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
}
ll query(int l,int r){
	if(l>r)return -1e18;
	int len=lg2[r-l+1];
//	cout<<"query"<<l<<' '<<r<<' '<<max(st[l][len],st[r-(1<<len)+1][len])<<endl;
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	init();
	cin>>q;
	for(int _=1;_<=q;_++){
		ull ans=0;
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			ll res=-1e18;
			for(int l=max(i-R+1,1);l<=i;l++)
				res=max(res,query(max(i,l+L-1),min(l+R-1,n))-sum[l-1]);
//			cout<<"res"<<i<<' '<<res<<endl;
			ans^=(ull)(i*res);
		}
		cout<<ans<<endl;
	}
	return 0;
}
