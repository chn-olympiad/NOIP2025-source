#include<bits/stdc++.h>
using namespace std;
int ans[50050],n,a[50050],q;
void solve(int x,int y){
	for(int i=1;i<=n;i++){
		ans[i]=0xffffffff;
	}
	for(int i=x;i<=y;i++){
		int sum=0;
		for(int j=1;j+i-1<=n;j++){
			if(j==1){
				for(int k=1;k<=i;k++){
					sum+=a[k];
				}
			}
			else{
				sum=sum-a[j-1]+a[j+i-1];
			}
			for(int k=j;k<=j+i-1;k++){
				ans[k]=max(ans[k],sum);
			}
		}
	}
	long long unsigned mod=0;
	for(int i=1;i<=n;i++){
		mod^=ans[i]*i;//cout<<mod<<' '<<ans[i]<<endl;
	}
	cout<<mod<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int x,y;
		cin>>x>>y;
		solve(x,y);
	}
}
