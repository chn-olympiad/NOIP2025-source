#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;

const int N=5e4+5;

int n,A[N],loog[N]; 
ll sum[N],st[N][30];
ll get_max(int l,int r){
	if(l>r)return -inf;
	int c=loog[r-l+1];
	return max(st[l][c],st[r-(1<<c)+1][c]);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	cin>>n;
	loog[0]=-1;
	for(int i=1;i<=n;i++){
		cin>>A[i];
		loog[i]=loog[i>>1]+1;
		sum[i]=sum[i-1]+A[i];
		st[i][0]=-sum[i-1];
	}
	int q;
	cin>>q;
	for(int j=1;j<=loog[n];j++){
		int i=1;
		for(;i+(1<<j)-1<=n;i++)
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		for(;i<=n;i++)st[i][j]=st[i][j-1];
	}
	for(int t=1;t<=q;t++){
		int l,r;cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll mx=-0x3f3f3f3f3f3f3f3f;
			for(int j=i;j<=i+r-1&&j<=n;j++){
				if(j-l+1<1)continue;
				int L=max(1,j-r+1),R=min(i,j-l+1);
				if(L<=R)mx=max(mx,sum[j]+get_max(L,R));
			}
			ans=ans^((ull)i*(ull)mx);
		}
		cout<<ans<<"\n";
	}
	
	return 0;
}
