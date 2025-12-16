#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[50010],s[50010];
unsigned long long yihuo(unsigned long long x,unsigned long long y){
	if(x==0) return y;
	unsigned long long ret=max(x,y),cnt=0;
	if(x>y){
		int t=x;
		x=y;
		y=t;
	}
	while(x){
		if(x%2==1&&y%2==1) ret-=(unsigned long long)(pow(2,cnt));
		if(x%2==1&&y%2==0) ret+=(unsigned long long)(pow(2,cnt));
		x/=2;y/=2;
		cnt++;
	}
	return ret;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(unsigned long long i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		unsigned long long ans=0;
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			long long maxn=-1145141919810;
			for(int j=max(i-r+1,1);j<=i;j++){
				for(int k=max(l,i-j+1);k<=r&&j+k-1<=n;k++){
					maxn=max(maxn,i*(s[j+k-1]-s[j-1]));
				}
			}
			ans=yihuo(ans,maxn);
		}
		cout<<ans<<endl;
	}

	return 0;
}

