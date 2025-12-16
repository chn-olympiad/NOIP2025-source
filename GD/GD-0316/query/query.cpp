#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
ll n,qr,sum[50010],a[50010],q[50010],hd,tl,L[50010],R[50010],ml,mr;
vector<int>s;
int ss[50010];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>qr;
	for(int i=1;i<=qr;i++)cin>>L[i]>>R[i],ml=min(ml,L[i]),mr=max(mr,R[i]),s.push_back(L[i]),ss[L[i]]=i;
	if(n<=3000||mr<=32){
		int b[n+2][mr+2]={},st[n+2][mr+2][20]={};
		for(int l=1;l<=mr;l++){
			hd=1,tl=0;
			for(int i=1;i+l-1<=n;i++){
				while(hd<=tl&&q[hd]+l<=i)hd++;
				while(hd<=tl&&sum[q[tl]+l-1]-sum[q[tl]-1]<=sum[i+l-1]-sum[i-1])tl--;
				q[++tl]=i;
				b[i][l]=sum[q[hd]+l-1]-sum[q[hd]-1];
			}
			for(int i=n-l+1;i<=n;i++){
				while(hd<=tl&&q[hd]+l<=i)hd++;
				b[i][l]=sum[q[hd]+l-1]-sum[q[hd]-1];
			}
		}
		for(int i=1;i<=n;i++)
			for(int l=1;l<=mr;l++)st[i][l][0]=b[i][l];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=18;j++){
				for(int l=1;l+(1<<(j-1))<=mr;l++)st[i][l][j]=max(st[i][l][j-1],st[i][l+(1<<(j-1))][j-1]);
			}
		}
		for(int i=1;i<=qr;i++){
			int l=L[i],r=R[i];
			ull ans=0;
			int k=log2(r-l+1);
			for(int j=1;j<=n;j++){
				ll mx=max(st[j][l][k],st[j][r-(1<<k)+1][k]);
				ans^=(ull)(j*mx)&((1ull<<64ull)-1ull);
			}
			cout<<ans<<"\n";
		}
	}else{
		ll b[n+2][qr+1]={};
		for(int l:s){
			hd=1,tl=0;
			for(int i=1;i+l-1<=n;i++){
				while(hd<=tl&&q[hd]+l<=i)hd++;
				while(hd<=tl&&sum[q[tl]+l-1]-sum[q[tl]-1]<=sum[i+l-1]-sum[i-1])tl--;
				q[++tl]=i;
				b[i][ss[l]]=sum[q[hd]+l-1]-sum[q[hd]-1];
			}
			for(int i=n-l+1;i<=n;i++){
				while(hd<=tl&&q[hd]+l<=i)hd++;
				b[i][ss[l]]=sum[q[hd]+l-1]-sum[q[hd]-1];
			}
		}
		for(int i=1;i<=qr;i++){
			int l=L[i];
			ull ans=0;
			for(int j=1;j<=n;j++)ans^=(ull)(b[j][ss[l]]*j)&((1ull<<64ull)-1ull);
			cout<<ans<<"\n";
		}
	}
	return 0;
}

