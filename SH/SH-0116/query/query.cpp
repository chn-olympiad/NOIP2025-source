#include<bits/stdc++.h>
using namespace std;
const int N=50010;
int n,q,aa[N],l[N],r[N];
long long sum[N],F[N][33],G[N],qq[N],qqt[N];
unsigned long long res[33][33];
long long ans[33][33];
void pre(){
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++) F[i][j]=-1ll<<60;
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=32;j++){
			for(int s=max(1,i-j+1);s<=i;s++){
				int t=s+j-1;
				if(t>n) break;
				F[i][j]=max(F[i][j],sum[t]-sum[s-1]);
			}
		}
		for(int s=1;s<=32;s++){
			for(int t=s;t<=32;t++) ans[s][t]=-1ll<<60;
		}
		for(int j=1;j<=32;j++) ans[j][j]=F[i][j];
		for(int j=2;j<=32;j++){
			for(int s=1;s+j-1<=32;s++){
				int t=s+j-1;
				ans[s][t]=max(ans[s+1][t],ans[s][s]);
			}
		}
		for(int s=1;s<=32;s++){
			for(int t=s;t<=32;t++){
				unsigned long long tmp=ans[s][t];
				tmp*=i;
				res[s][t]^=tmp;
			}
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>aa[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+aa[i];
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	int ind=1,ind2=1;
	for(int i=1;i<=q;i++){
		if(r[i]>32) ind=0;
		if(l[i]!=r[i]) ind2=0;
	}
	if(ind==1){
		pre();
		for(int i=1;i<=q;i++){
			cout<<res[l[i]][r[i]]<<endl;
		}
		return 0;
	} 
	if(ind2==1){
		for(int i=1;i<=q;i++){
			unsigned long long aaa=0;
			for(int s=1;s<=n-l[i]+1;s++){
				G[s]=sum[s+l[i]-1]-sum[s-1];
			}
			int hh=1,tt=0;
			for(int ii=1;ii<=n;ii++){
				if(hh<=tt&&qqt[hh]<=ii-l[i]) hh++;
				if(ii<=n-l[i]+1){
					while(hh<=tt&&G[ii]>qq[tt]) tt--;
					qq[++tt]=G[ii];
					qqt[tt]=ii;
				}
				unsigned long long rrr=qq[hh];
				aaa^=ii*rrr;
			}
			cout<<aaa<<endl;
		}
		return 0;
	} 
	else if(q==1){
		unsigned long long rrrr=0;
		for(int i=1;i<=n;i++){
			long long mmi=-1ll<<60;
			for(int ll=l[1];ll<=r[1];ll++){
				for(int s=max(1,i-ll+1);s<=i;s++){
					if(s+ll-1>n) break;
					int t=s+ll-1;
					mmi=max(mmi,sum[t]-sum[s-1]);
				}
			}
			unsigned long long mmmi=mmi;
			rrrr^=mmmi*i;
		}
		cout<<rrrr<<endl;
		return 0;
	}
	return 0;
}
