#include<iostream>
#include<cstring>
using namespace std;
int main(){
	freopen("candy.in","r",stdin);
	freopen("cnady.out","w",stdout);
	int n,m;
	cin>>n>>m;
	int x[n],y[n];
	for(int i=0;i<n;i++){
		scanf("%d%d",&x[i],&y[i]);
	}
	int ans[n+1][m+1];
	memset(ans,0,sizeof(ans));
	int o=1;
	for(int i=x[0];i<=m;){
		for(int j=i;j<=m;j++)ans[1][j]++;
		if(o==1){
			i+=y[0];
			o=2;
		}
		else if(o==2){
			i+=x[0];
			o=1;
		}
	}
	for(int i=2;i<=n;i++){
		int cnt[m+1];
		memset(cnt,0,sizeof(cnt));
		for(int j=1;j<=m;j++){
			int k=-1,p=-2;
			if(j>=x[i-1]&&cnt[j-x[i-1]]%2==0){
				k=max(k,ans[i][j-x[i-1]]+1);
			}
			if(j>=y[i-1]&&cnt[j-y[i-1]]%2==1){
				p=max(p,ans[i][j-y[i-1]]+1);
			}
			if(p!=k){
				int maxi=max(p,k);
				maxi=max(maxi,ans[i][j-1]);
				maxi=max(maxi,ans[i-1][j]);
				ans[i][j]=maxi;
				if(maxi==p)cnt[j]=cnt[j-y[i-1]]+1;
				else if(maxi==k)cnt[j]=cnt[j-x[i-1]]+1;
				else if(maxi==ans[i][j-1])cnt[j]=cnt[j-1];
				else cnt[j]=0;
			}
			else if(p==k){
				int maxi=max(p,k);
				maxi=max(maxi,ans[i][j-1]);
				maxi=max(maxi,ans[i-1][j]);
				ans[i][j]=maxi;
				if(maxi==p){
					if(x[i-1]>y[i-1])cnt[j]=1;
					else cnt[j]=0;
				}
				else if(maxi==ans[i][j-1])cnt[j]=cnt[j-1];
				else cnt[j]=0;
			}
		}
	}
	cout<<ans[n][m];
}
