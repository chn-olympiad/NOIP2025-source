#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll n;
ll a[50010];
ll b[50010];
ll c[50010];
ll q;
ll l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		memset(c,-0x3f,sizeof c);
		for(int len=l;len<=r;len++){
			for(int j=1;j<=n;j++){
				for(int k=j;k<=j+len-1;k++){
					if(k>=len){
						c[j]=max(c[j],b[k]-b[k-len]);
					}
				}
			}
		}
		ll ans=0;
		for(int i=1;i<=n;i++){
			c[i]*=i;
//			cout<<c[i]<<" ";
			ans^=c[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4
