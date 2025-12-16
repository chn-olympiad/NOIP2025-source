#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,arr[100005],qu,q[100005],ans[100005];

unsigned long long aa=0,ans1[100005];
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>arr[i];
		q[i]=q[i-1]+arr[i];
	}
	cin>>qu;
	while(qu--){
		memset(ans,-0x3f,sizeof ans);
		int l,r;
		aa=0;
		cin>>l>>r;
		for(int i=1;i<=n;++i){
			for(int j=l;j<=r;++j){
				if(i+j-1>n)break;
				long long  qz=q[i+j-1]-q[i-1];
				for(int k=i;k<=i+j-1;++k){
					ans[k]=max(ans[k],qz);
				} 
			}
		}
		for(int i=1;i<=n;++i){
			ans1[i]=ans[i]*i;
			
			aa^=ans1[i];
		}
		cout<<aa<<'\n';
	}
}

