#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N=5e4+10;
ll s[N],ans[N],v[N],pre[32][32][N];
int q[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&s[i]),s[i]+=s[i-1];
	for(int i=1;i<=min(32,n);i++){
		int he=1,ta=0;
		for(int j=1;j<=n;j++){
			if(j<=n-i+1){
				v[j]=s[j+i-1]-s[j-1];
				while(he<=ta&&v[q[ta]]<v[j])ta--;q[++ta]=j;
			}
			while(he<=ta&&q[he]<=j-i)he++;
			pre[i-1][i-1][j]=v[q[he]];
		}
	}
	for(int i=0;i<min(32,n);i++){
		for(int j=i+1;j<min(32,n);j++){
			for(int k=1;k<=n;k++){
				pre[i][j][k]=max(pre[i][j-1][k],pre[j][j][k]);
			}
		}
	}
	int Q;scanf("%d",&Q);
	while(Q--){
		int l,r;
		scanf("%d%d",&l,&r);
		if(r<=32){
			for(int i=1;i<=n;i++)ans[i]=pre[l-1][r-1][i];
		}
		else{
			for(int i=1;i<=n;i++)ans[i]=-1e18;
			for(int i=l;i<=r;i++){
				int he=1,ta=0;
				for(int j=1;j<=n;j++){
					if(j<=n-i+1){
						v[j]=s[j+i-1]-s[j-1];
						while(he<=ta&&v[q[ta]]<v[j])ta--;q[++ta]=j;
					}
					while(he<=ta&&q[he]<=j-i)he++;
					ans[j]=max(ans[j],v[q[he]]);
				}
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++)res^=((ull)i*ans[i]);
		printf("%llu\n",res);
	}
	return 0;
}
