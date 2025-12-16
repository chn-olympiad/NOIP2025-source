#include<bits/stdc++.h>
using namespace std;
const int N=50004;
long long n,q,a[N],k[N],s[N];
const unsigned long long mod=(1<<64);
//k[i]储存的是每次询问的，对于i的答案 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdin);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		long long L,R;
		cin>>L>>R; //区间长度为L
		long long stt=1,ed=L; 
		long long mx=s[L]; //当前区间的最大权值和 
		for(int j=1;j<=n;j++){
			if(k[j-1]!=s[j-1]-s[j-1-L]){ //前面那个能用 
				k[j]=max(k[j-1],s[j+L-1]-s[j-1]);	//如果是k[j]
				if(k[j]==k[j-1]){
					seck[j]=max(seck[j-1],s[j+L-1]-s[j-1]);
				}
				else{
					seck[j]=max(k[j-1],seck[j-1]);
				}
			}
			else{
				k[j]=max(seck[j-1],s[j+L-1]-s[j-1]);
			} 
		} 
		cout<<"><"<<endl;
	//	long long ans=k[1]%mod;
		for(int i=1;i<=n;i++){
			cout<<k[i]<<" ";
			//ans=ans xor (i*k[i])%mod;
		}
	//	cout<<ans<<endl;
	}
	return 0;
}
