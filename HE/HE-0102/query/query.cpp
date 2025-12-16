#include<bits/stdc++.h>
using namespace std;
const int N=5e4+7;
int n,q;
int a[N],k[N];
int l,r;
int ans=0;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		ans=0;
		memset(k,0,sizeof(k));
		for(int i=1;i<=n;i++){
			for(int p=l;p<=r;p++){
				int sum=0;
				for(int j=i;j>=max(1,i-p+1);j--){
					sum+=a[i];
				}
				if(sum>k[i])	k[i]=sum;
				sum=0;
				for(int j=i;j<=min(n,i+p-1);j++){
					sum+=a[i];
				}
				if(sum>k[i])	k[i]=sum;
//				cout<<sum<<endl;
			}
		
		}
		for(int i=1;i<=n;i++){
			int x=k[i]*i;
			ans^=k[i];
		}
		cout<<ans<<endl;
	}
	
	
	return 0;
}
