#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int a[5005];
int er[5005];
int ans;
int sh[5005],xia[5005];
int mi(int q,int num){
	int w=num,sum=1;
	while(q){
		if(q%2==1)sum*=w;
		q/=2;
		w*=w,w%=mod;
		sum%=mod;
	}
	return sum;
}
int he(int nn,int qq){
	if(nn==0||qq==0||nn==qq)return 1;
	return (sh[nn]*xia[qq])%mod*xia[nn-qq]%mod;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	a[0]=0;
	sh[0]=0,xia[0]=0;
	sh[1]=1,xia[1]=1;
	for(int i=2;i<=5001;i++)sh[i]=sh[i-1]*i,sh[i]%=mod;
	for(int i=2;i<=5001;i++)xia[i]=mi(mod-2,sh[i]);
	while(t--){
		int kk=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=mi(n,2);
		if(m==1){
			cout<<ans<<endl;
			continue;
		}
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++){
			int b=a[i]*2;
			int l=i,r=n,mid;
			while(l+1<r){
				mid=(l+r)/2;
				if(a[mid]>=b)r=mid;
				else l=mid;
			}
			if(a[l+1]<b&&l+1<=n)er[i]=l+1;
			else er[i]=l;
		}
		for(int i=n;i>=1;i--){
			if(er[i]!=i){
				for(int j=er[i];j>=i+1;j--){
					int xi=i-1;
					if(m>=n-j+2&&m<=(n-j)*2+j-i+1){
						while(a[xi]>=a[j]-a[i]&&xi>=1)xi--;
						//if(a[j]-a[i]<=a[i-1]/2)break;
						kk+=mi(xi,2)*he(n-i-1,m-2-n+j);
						kk%=mod;
					}
				}
			}
		}
		cout<<(ans+mod-kk)%mod<<endl;
	}
	return 0;
}
