#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+10;
ll pre[33][N],pre2[33][33][N];
ll sum[N],res[N],b[N];
int a[N],q[N],n;
void solve(int len){
	for(int i=1;i<=n;i++)b[i]=0;
	for(int i=1;i<=n-len+1;i++)b[i]=sum[i+len-1]-sum[i-1];
	int h=1,t=0;
	for(int i=1;i<=n;i++){
		while(h<=t && q[h]<=i-len)h++;
		if(i<=n-len+1){
			while(h<=t && b[q[t]]<b[i])t--;
			q[++t]=i;
		}
		res[i]=max(res[i],b[q[h]]);
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=min(32,n);i++){
		for(int j=1;j<=n;j++)res[j]=-1e10;
		solve(i);
		for(int j=1;j<=n;j++)pre[i][j]=res[j];
	}
	for(int i=1;i<=min(32,n);i++){
		for(int j=1;j<=n;j++)pre2[i][i][j]=pre[i][j];
		for(int j=i+1;j<=min(32,n);j++){
			for(int k=1;k<=n;k++)pre2[i][j][k]=max(pre2[i][j-1][k],pre[j][k]);
		}
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		if(R<=32){
			for(int i=1;i<=n;i++)res[i]=pre2[L][R][i];
		}else{
			for(int j=1;j<=n;j++)res[j]=-1e10;
			for(int i=L;i<=R;i++)solve(i);
		}
		ull ans=0;
		for(int i=1;i<=n;i++)ans^=1ull*i*res[i];
		printf("%llu\n",ans);
	}
	return 0;
}
