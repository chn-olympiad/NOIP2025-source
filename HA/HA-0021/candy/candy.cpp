#include<bits/stdc++.h>
#define int long long
using namespace std;

const int maxn=100003;

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<48||ch>57){
		if(ch==45){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>=48&&ch<=57){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

int n,m,a[maxn],b[maxn],c[maxn],ans;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		c[i]=a[i]+b[i];
	}
	sort(a+1,a+1+n);
	sort(c+1,c+1+n);
	int sum=0;
	for(int i=0;i<=n;i++){
		sum+=a[i];
		if(sum>m){
			break;
		}
		ans=max(ans,i+((m-sum)/c[1])*2);
	}
	cout<<ans<<'\n';
	return 0;
}

