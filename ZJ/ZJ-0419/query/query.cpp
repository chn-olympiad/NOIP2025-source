#include<bits/stdc++.h>
using namespace std;
long long n,m,q,a[50005],l,r,ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++)cin>>a[i];
	cin>>q;
	for(long long i=1;i<=q;i++){
		cin>>l>>r;
		if(l==r){
			ans=a[1];
			for(int j=2;j<=n;j++){
				ans=(ans xor (a[i]*i));
			}
		}
		cout<<abs(ans)<<endl;
	}
}
