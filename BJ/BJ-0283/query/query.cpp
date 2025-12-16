#include<bits/stdc++.h>
using namespace std;
int n,q;
int a[50050];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		int res=-1;
		for(int j=1;j<=n;j++){
			int ans=0,sum=0;
			for(int k=max(1,j-l+1);k<=j;k++){
				sum+=a[i];
			}
			ans=sum;
			for(int s=1;s<=l;s++){
				sum-=a[j-l+s];
				sum+=a[j+s];
				ans=max(ans,sum);
			}
			if(res==-1) res=ans*j;
			else res=res^(ans*j);
		} 
		cout<<res<<endl;
	}
}
