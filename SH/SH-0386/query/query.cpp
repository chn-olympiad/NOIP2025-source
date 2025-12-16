#include<bits/stdc++.h>
using namespace std;
#define N 50005
int n,q,a[N],l[N],r[N],mx[N],s[N];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
	}
	for(int i=1;i<=q;i++){
		ans=0;
		memset(mx,0xc0,sizeof(mx));
		for(int j=1;j<=n;j++){
			for(int len=l[i];len<=r[i];len++){
				//cout<<len<<'\n';
				for(int L=max(1,j-len+1),R=L+len-1;L<=j&&R<=n;L++,R++){
					//cout<<L<<' '<<R<<'\n';
					mx[j]=max(mx[j],s[R]-s[L-1]);
				}
			}
			ans^=(unsigned long long)mx[j]*j;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
