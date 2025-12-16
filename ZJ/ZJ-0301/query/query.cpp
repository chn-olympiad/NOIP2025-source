#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,i,a[50100],x,y,ans,q,j,k;
void write(__int128 x){
	char ch[100];int tot=0;
	while (x){
		ch[++tot]=x%10+'0';
		x/=10;
	}
	for (int i=tot;i>=1;i--)
		cout<<ch[i];
	cout<<endl;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for (i=1;i<=n;i++)
		scanf("%lld",&a[i]);
	scanf("%lld",&q);
	while (q--){
		scanf("%lld%lld",&x,&y);
		for (i=1;i<=n;i++){
			ll ma=-1e10;
			for (j=x;j<=y;j++){
				ll sum=0;
				if (i-j+1<=0){for (k=1;k<=j;k++) sum+=a[k];}
				else{for (k=i-j+1;k<=i;k++) sum+=a[k];}
				ma=max(ma,sum);ll l1=1;
				for (k=max(l1,i-j+1)+1;k<=min(i,n-j+1);k++){
					sum-=a[k-1];sum+=a[k+j-1];
					ma=max(ma,sum);
				}
			}
			if (i==1) ans=i*ma;
			else ans^=ma*i;
		}
		if (ans<0){
			__int128 ans1=pow(2,64);
			__int128 ans2=ans;
			ans1+=ans2;
			write(ans1);
		}
		else printf("%lld\n",ans);
	}
	return 0;
}
//!noip@Nov29,2025:dream