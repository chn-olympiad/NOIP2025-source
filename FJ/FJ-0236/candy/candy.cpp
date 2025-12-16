#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll const N=1e5+5;
ll read(){
	ll ans=0;
	bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while('0'<=c&&c<='9')ans=(ans<<3)+(ans<<1)+c-'0',c=getchar();
	if(f)ans=-ans;
	return ans;
}
ll n,m;
ll X[N],Y[N],minx=1e18;
ll q[N];
ll ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		X[i]=read();Y[i]=read();
		q[i]=X[i];
		if(minx>X[i]+Y[i]){
			minx=X[i]+Y[i];
		}
	}sort(q+1,q+n+1);
	ll sum=0,cnt=0;
	int st=1;
	for(int i=1;i<=n;i++){
		int t=q[i];
		if(sum+t<=minx){
			sum+=t;
			cnt++;
		}else{
			if(cnt>=2&&sum<=m){
				ans+=cnt;
				m-=sum;
				cnt=1;
				sum=t;
				st=i;
			}else break;
		}
	}
	ans+=m/minx*2;
	m%=minx;
	for(int i=st;i<=n;i++){
		if(q[i]<=m){
			m-=q[i];
			ans++;
		}else break;
	}
	printf("%lld",ans);
	return 0;
}
