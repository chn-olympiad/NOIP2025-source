#include <bits/stdc++.h>
using namespace std;
int n,T,L,R,lft,rgt;
unsigned long long ans;
int num,a[50050],s[50050];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	s[0]=0;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	
	cin>>T;
	while (T--){
		ans=0;
		cin>>L>>R;
		for (int i=1;i<=n;i++){
			num=-2147483647;
			for (int l=L;l<=R;l++){
				for (int j=i-l+1;j<=i;j++){
					lft=max(1,j);
					rgt=min(lft+l-1,n);
					num=max(num,s[rgt]-s[lft-1]);
				}
			}
			ans^=(unsigned long long)(1ll*num*i);
		}
		cout<<ans<<endl;
	}
	return 0;
}
