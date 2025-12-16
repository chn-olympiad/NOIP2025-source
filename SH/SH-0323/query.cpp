#include<iostream>
#include<stdio.h>
#define ull unsigned long long
#define ll long long
using namespace std;
int n,q;
ll a[50004];
ll sum[50004];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		ull res=0;
		for(int i=1;i<=n;i++){
			ll temp=-1844674407370955163;
			for(int len=L;len<=R;len++){
				for(int l=1;l<=n;l++){
					int r=l+len-1;
					if(i<l||i>r||r<l||r>n)continue;
					//L<=l<=i<=r<=R
//					cout<<i<<" "<<l<<" "<<r<<" "<<sum[r]-sum[l-1]<<endl;
					temp=max(temp,sum[r]-sum[l-1]);
					
				}
			}
//			cout<<temp<<endl;
			res=(res^((ull)i*temp));
		}
		cout<<res<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
