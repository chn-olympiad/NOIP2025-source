#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long 
using namespace std;
const int N=5e4+5;
int n,q;
int a[N],s[N],k[N];
ull inf,ans;
ull qpinf(){
	ull res=1ull,a=2ull;
	int b=63;
	while(b){
		if(b&1) res=res*a;
		a*=a;
		b/=2;
	}
	return res;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	inf=qpinf();
	inf=(inf-1ull)*2ull+1ull;
	int sum=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	} 
	cin>>q;
	if(q==1){
		int l,r;
		cin>>l>>r;
		memset(k,-0x3f3f,sizeof(k));
		for(int i=1;i<=n;i++){
			for(int j=l;j<=r;j++){
				int res=s[min(i+j-1,n)]-s[i-1];
				for(int p=i;p<=min(i+j-1,n);p++){
					k[p]=max(k[p],res);
				}
			}
		}
		for(int i=1;i<=n;i++){
			if(k[i]<0){
				ans=ans^(inf-abs(k[i]*i)+1);
			}else{
				ans=ans^(k[i]*i);
			}
		}
		cout<<ans;
		return 0;
	}
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			k[i]=-0x3f3f;
		}
		int l,r;
		cin>>l>>r;
		for(int j=1;j<=n;j++){
			int res=s[min(j+l-1,n)]-s[j-1];
			for(int p=j;p<=min(j+l-1,n);p++){
				k[p]=max(k[p],res);
			}
		}
		for(int j=1;j<=n;j++){
			if(k[j]<0){
				ans=ans^(inf-abs(k[j]*j)+1);
			}else{
				ans=ans^(k[j]*j);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
