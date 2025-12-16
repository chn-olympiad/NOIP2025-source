#include<bits/stdc++.h>
using namespace std;
long long n,q,qian[100100],arr[100100];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){cin>>arr[i];qian[i]=qian[i-1]+arr[i];}
	cin>>q;
	while(q--){
		long long L,R;
		cin>>L>>R;
		long long ans[100100];
		unsigned long long tans=0;
		for(int i=1;i<=n;i++) ans[i]=-214743648;
		for(long long i=1;i<=n;i++){
			for(long long l=max(1ll,i-R);l<=i;l++){
				for(long long r=min(n,l+L);r<=min(n,l+R);r++){
					if(i>r||i<l||r-l+1<L||r-l+1>R) {
						//cout<<l<<"    "<<r<<endl;
						continue;
						//break;
					}
					else ans[i]=max(ans[i],qian[r]-qian[l-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){tans^=ans[i]*i;}
		unsigned long long tt=(unsigned long long)tans;
		if(tans<0){
		tt=(unsigned long long)18446744073709551616+tans;
	//	cout<<tt<<endl;
		}
		cout<<tt<<endl;
	}
	return 0;
}
