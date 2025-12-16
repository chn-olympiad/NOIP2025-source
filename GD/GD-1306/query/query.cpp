#include<bits/stdc++.h>
using namespace std;
const long long N=pow(2,64),L=5e4;
long long n,q,a[L+1],s[L+1];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	cin>>n;
	s[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(;q>0;q--){
		int x,y;
		long long ans=0,b[L+1];
		cin>>x>>y;
		for(int i=1;i<=n;i++)b[i]=-N;
		for(int len=x;len<=y;len++){
			for(int i=1;i<=n;i++){
				for(int l=i-len+1,r=i;l<=i;l++,r++){
					if(l<1||r>n)continue;
					b[i]=max(s[r]-s[l-1],b[i]);
				}
			}
		}
		ans=(1*b[1])%N;
		for(int i=2;i<=n;i++){
//			cout<<ans<<' ';
			long long ss=i*b[i];			
			if(ss<0)ss+=N;
//			cout<<ss<<' ';
			ans=ans^((ss)%N);
			
		}
		cout<<ans<<endl;
	}
}
