#include<bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
const int N=50010;
int a[N],lg[35];
ll sum[N],maxx[N],maxx2[33][N],maxx3[33][33][N],f[35][35];
struct node{
	int l,r,id;
}b[N];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	cin.tie(0)->sync_with_stdio(0);
	int n,q,len,l,r,s;
	cin>>n;
	ll tmp;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;++i)cin>>b[i].l>>b[i].r;
	for(int i=1;i<=n;++i)maxx[i]=-1e18;
	for(int j=1;j<33;++j){
		for(int i=1;i<=n;++i){
			maxx2[j][i]=-1e18; 
		}
	}
	for(int len=1;len<33;++len){
		for(int i=1;i<=n;++i){
			for(int j=i-len+1;j<=i;++j){
				l=max(1,j),r=j+len-1;
				r=min(r,n);
				maxx2[r-l+1][i]=max(maxx2[r-l+1][i],sum[r]-sum[l-1]);
			}
		}
	}
	lg[0]=-1;
	for(int i=1;i<33;++i)lg[i]=lg[i>>1]+1; 
	for(int k=1;k<=n;++k){
		for(int i=1;i<33;++i)f[i][0]=maxx2[i][k];
		for(int j=1;j<6;++j)for(int i=1;i+(1<<j)-1<33;++i)f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		for(int l=1;l<33;++l){
			for(int r=l;r<33;++r){
				s=lg[r-l+1];
				maxx3[l][r][k]=max(f[l][s],f[r-(1<<s)+1][s]);
			}
		}	
	}
	for(int k=1;k<=q;++k){
		ans=0;
		if(b[k].r<33){
			for(int i=1;i<=n;++i){
				int tmp=maxx3[b[k].l][b[k].r][i];
				ans^=(ull)i*tmp;
			}
		}else if(b[k].l==b[k].r){
			len=b[k].l;
			for(int i=1;i<=n;++i){
				tmp=-1e18;
				for(int j=i-len+1;j<=i;++j){
					if(j<1)continue;
					int k=j+len-1;
					if(k>n)continue;
					tmp=max(tmp,sum[k]-sum[j-1]);
				}
				ans^=(ull)i*tmp;
			}
		}else{
			for(int i=1;i<=n;++i){
				tmp=-1e18;
				for(int len=b[k].l;len<=b[k].r;++len){
					for(int j=i-len+1;j<=i;++j){
						if(j<1)continue;
						int k=j+len-1;
						if(k>n) continue;
						tmp=max(tmp,sum[k]-sum[j-1]);
					}
				}
				ans^=(ull)i*tmp;
			}
		}
		printf("%llu\n",ans);
	}
	return 0;
}
