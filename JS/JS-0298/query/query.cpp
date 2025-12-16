#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N=5e4+5;
int q,n,a[N];
ll sum[N];
ll st[17][N];
ll sti[17][N];
void init(){
	int log2n=__lg(n);
	for(int i=1;i<=log2n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	for(int i=1;i<=log2n;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			sti[i][j]=min(sti[i-1][j],sti[i-1][j+(1<<(i-1))]);
		}
	}
}
ll maxn(int l,int r){
	int d=__lg(r-l+1);
	return max(st[d][l],st[d][r-(1<<d)+1]);
}
ll minn(int l,int r){
	int d=__lg(r-l+1);
	return min(sti[d][l],sti[d][r-(1<<d)+1]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		st[0][i]=sum[i];
		sti[0][i]=sum[i];
	}
	init();
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		//cout<<'$'<<endl<<endl;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll k=-0x7fffffffffffffff;
			for(int rpos=i;rpos<=i+r-1;rpos++){
				k=max(k,sum[rpos]-minn( rpos-r,min(rpos-l,i-1) ));
			}
			for(int lpos=i;lpos>=i-r+1;lpos--){
				k=max(k, maxn( max(lpos+l-1,i) ,lpos+r-1)-sum[lpos-1]  );
			}
	//			if(i+l-1<=n) k=max(k,maxn(i+l-1,min(i+r-1,n))-sum[i-1] );
	//		cout<<k<<' ';
			ans=ans^((ull)(k*i));
		}
	//	cout<<"$"<<endl;
		cout<<ans<<'\n';
	}
	return 0;
}
