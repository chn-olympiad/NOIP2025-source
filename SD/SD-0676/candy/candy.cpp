#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long INF=0x7f7f7f7f7f7f7f7f;
int n;
long long m,ans=0,mxcal=0;
long long a[N],b[N],mnsum;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	mnsum=INF;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mnsum=min(mnsum,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int i=1;
	for(i=1;i<=n;i++){
		if(m>=a[i]&&a[i]<=mnsum/2){
			m-=a[i],ans++;
			mxcal=max(mxcal,a[i]);
		}
		else{
			break;
		}
	}
	ans+=m/mnsum*2;
	m%=mnsum;
	if(m+mxcal>=mnsum){
		m=m+mxcal-mnsum,ans++;
	}
	for(i;i<=n;i++){
		if(m>=a[i]){
			m-=a[i],ans++;
		}
		else{
			break;
		}
	}
	cout<<ans;
	return 0;
} 
