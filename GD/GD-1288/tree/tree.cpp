#include<bits/stdc++.h>

using namespace std;

#define LL long long

const int N=2e5+5;
const LL mod=998244353;

LL T,n,m,sum,idx,cnt,ans,inf=1e16;
LL A[N],B[N],C[N],D[N];

LL fs(LL x){
	LL y=C[x];
	if(x!=1)y+=fs(A[x]);
	return y;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			C[i]=0;D[i]=1;
		}
		B[1]=0;
		for(int i=2;i<=n;i++){
			cin>>A[i];
			B[i]=B[A[i]]+1;
		}
		if(m<=2){
			if(m==1){
				cout<<n+1<<'\n';
			}
			else{
				for(int i=n;i>1;i--){
					C[A[i]]+=(C[i]+1);
					//cout<<i<<' '<<A[i]<<' '<<C[A[i]]<<'\n';
				}
				ans=cnt=0;
				for(int i=2;i<=n;i++){
					if(B[i]==1){
						if(C[i]>0){
							ans+=(C[i]+2);
						}
						else{
							ans++;
						}
						cnt=max(cnt,C[i]+1);
						//cout<<i<<' '<<cnt<<' '<<ans<<'\n';
					}
				}
				ans+=cnt+1;
				cout<<ans<<'\n';
			}
		}
		else{
			for(int i=n;i>=1;i--){
				C[i]++;
				C[A[i]]+=C[i];
				D[A[i]]=max(D[A[i]],B[i]);
				//cout<<i<<' '<<C[i]<<' '<<D[i]<<'\n';
			}
			ans=0;
			for(int i=1;i<=n;i++){
				//cout<<i<<' '<<B[i]<<'\n';
				if(C[i]==1){
					ans=max(ans,fs(i));
				}
			}
			cout<<ans<<'\n';
		}
	}
	
	
	return 0;
}
