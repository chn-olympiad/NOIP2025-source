#include<bits/stdc++.h>
using namespace std;

#define go(i,l,r) for(int (i)=(l);(i)<=(r);++(i))
#define down(i,r,l) for(int (i)=(r);(i)>=(l);--(i))
#define pb push_back

typedef long long ll;
typedef unsigned long long ull;
//#define int ll
const int N=5e3+10;
const int M=1e5+10;
const int mod=998244353;

int read(){
	int x=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-w;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return w*x;
}
int c,t,n,m,a[N];

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int ans;

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		go(i,1,n) cin>>a[i];
		sort(a+1,a+n+1);
		int i=1,j=0;
		go(k,1,n){
			while(2*a[i]<=a[k]) i++;
			for(j=i-1;a[i]<a[k];i++){
				while(a[i]+a[j]>=a[k]&&j) j--;
				if(!j) break;
				ans=(ans+ksm(2,n-k+j))%mod;
			}
		}
		ans=(ksm(2,n)-ans+mod)%mod;
		cout<<ans<<endl;
	}
	return 0;
}

