#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,a[100005],b[100005],sum[100005];
	cin>>n>>m;
	int mi=0x3f3f3f,mix;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		sum[i]=a[i]+b[i];
		if(sum[i]<mi){
			mi=sum[i];
			mix=i;
		}
	}
	int flag=a[mix];
	a[mix]=sum[mix];
	sort(a+1,a+n+1);
	int ex=0,cnt=0,ff;
	for(int i=1;i<=n;i++){
		if(a[i+1]*2>mi&&a[i]>=flag){
			ff=a[i];
			break;
		}
		if(a[i]*2<=mi){
			ex+=a[i],cnt++;	
		}
	}
	m-=ex;
	cnt+=m/mi*2;
	m%=mi;
	if(m>=flag) cnt++;
	if(m>=flag+ff) cnt++;
	cout<<cnt;
} 
