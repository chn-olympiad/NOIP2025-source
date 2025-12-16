#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
int x[100100],y[100100];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		y[i]+=x[i];
	}	
	sort(y+1,y+1+n);
	sort(x+1,x+1+n);
	ans+=(m/y[1])*2;
	int t,i=1;
	t=m%y[1];
	while(t>0){
		if(t>=x[i]){
			t-=x[i];
			ans++;
			i++;
		}
		else break;
		
	}
	while(i+1<n&&x[i]+x[i+1]<=y[1]){
			t+=y[1]-x[i]-x[i+1];
			i+=2;
			while(t>0&&i<=n){
				if(t>=x[i]){
					t-=x[i];
					ans++;
					i++;
				}
				else break;
		}
	}	
	cout<<ans;
	return 0;
}

