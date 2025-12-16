#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,m,ne[N],st[N],ne1[N],tot,as[N],op[N],L[N],R[N],id[N],fid[N],tt;
long long sum[N],a[N],b[N],ans[3005][3005];
void solve(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++)b[i]=-1e18;
		tot=1,st[1]=n+1,b[n+1]=1e18;
		for(int j=1;j+i-1<=n;j++)b[j]=sum[j+i-1]-sum[j-1];
		for(int j=n;j;j--){
			while(tot!=0&&b[st[tot]]<=b[j])tot--;
			ne[j]=st[tot];
			if(j+i-1<=n)st[++tot]=j;
		}
		for(int j=1;j<=n;j++){
			as[j]=max(1,max(as[j-1],j-i+1));
			while(ne[as[j]]<=j)as[j]=ne[as[j]];
			ans[j][i]=sum[as[j]+i-1]-sum[as[j]-1];
		}
	}
	for(int i=1,l,r;i<=m;i++){
		cin>>l>>r;
		unsigned long long as=0;
		for(int j=1;j<=n;j++){
			long long op=-1e18;
			for(int k=l;k<=r;k++)op=max(op,ans[j][k]);
			unsigned long long op1=op;
			as^=op1*j;
		}
		cout<<as<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n,b[m+1]=1e18;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>m;
	if(n<=3000&&m<=50){
		solve();
		return 0;
	}
	for(int id=1,i;id<=m;id++){
		cin>>i>>i;
		unsigned long long as1=0;
		for(int j=1;j<=n;j++)b[i]=-1e18;
		tot=1,st[1]=n+1,b[n+1]=1e18;
		for(int j=1;j+i-1<=n;j++)b[j]=sum[j+i-1]-sum[j-1];
		for(int j=n;j;j--){
			while(tot!=0&&b[st[tot]]<=b[j])tot--;
			ne[j]=st[tot];
			if(j+i-1<=n)st[++tot]=j;
		}
		for(int j=1;j<=n;j++){
			as[j]=max(1,max(as[j-1],j-i+1));
			while(ne[as[j]]<=j)as[j]=ne[as[j]];
			unsigned long long op=sum[as[j]+i-1]-sum[as[j]-1];
			as1^=op*j;
		}
		cout<<as1<<"\n";
	}
	return 0;
}
