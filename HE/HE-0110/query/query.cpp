#include<bits/stdc++.h>
using namespace std;
unsigned long long ans;
long long n,q,a[50001],x,y,s[50001];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		ans=0;
		for(int i=1;i<=n;i++){
			s[i]=-99999999999999;
		}
		cin>>x>>y;
		for(int i=x;i<=y;i++){
			for(int j=1;j+i-1<=n;j++){
				for(int k=j;k<j+i;k++){
					s[k]=max(s[k],a[j+i-1]-a[j-1]);
				}
			}
		}
		for(int i=1;i<=n;i++){
			unsigned long long ss=i;
			ss*=s[i];
			ans^=ss;
		}
		cout<<ans<<endl;
	}
	return 0;
} 
