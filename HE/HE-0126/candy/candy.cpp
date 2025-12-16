#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],z[100005],minn=100000005,ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> x[i] >> y[i];
		z[i]=x[i]+y[i];
		if(z[i]<minn){
		    minn=z[i];
		}
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i+=2){
		if(i==n && m<x[i]){
			ans+=(m/minn)*2;
			break;
		}
		if(i==n && m>=x[i]){
			ans+=max((m-x[i])/minn*2+1,m/minn*2);
		    break;
		}
		if(x[i]+x[i+1]<=minn && m>=x[i]+x[i+1]){
			ans+=2;
			m=m-x[i]-x[i+1];
			continue;
		}
		if(m<x[i]){
		    ans+=(m/minn)*2;
		    break;
		}
		    ans+=max((m-x[i])/minn*2+1,m/minn*2);
	        break;
	}
	cout << ans << endl;
	return 0;
} 
