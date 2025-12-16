#include<bits/stdc++.h>
#define int long long
#define Xuanbo return 0
using namespace std;
const int N=5e4+5;
int n,q;
int a[N];
int L[N],R[N];
int b[N];
unsigned int ans;
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			b[j]=INT_MIN;
		}
		cin>>L[i]>>R[i];
		for(int j=1;j<=n;j++){
			for(int l=j;l<=n;l++){
				for(int len=0;len<=(R[i]-L[i]+1);len++){
					int r=l+len-1;
					if(r>n)continue;
					int sum=INT_MIN;
					for(int k=l;k<=r;k++){
						if(sum==INT_MIN)sum=a[k];
						else sum+=a[k];
					}
					for(int k=l;k<=r;k++){
						b[k]=max(b[k],sum);
						//cout<<"b:"<<k<<":"<<b[k]<<'\n';
					}
				}
			}
		}
		//cout<<"b:";
//		for(int j=1;j<=n;j++){
//			cout<<b[j]<<" ";
//		}
		//cout<<'\n';
		ans=b[1];
		for(int j=2;j<=n;j++){
			ans^=(b[j]*j);
			//cout<<b[j]<<" ";
		}
		cout<<ans<<'\n';
	}
	Xuanbo;
}
