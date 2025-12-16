#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=1e5+5;
int n,m;
int x[N],y[N];
int t[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int l=1e9;
	int r=1e9;
	int pos=0;
	int sum=2e9;
	int last=0;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]+y[i]==sum){
			if(l>x[i]){
				l=min(l,x[i]);
				r=y[i];
				pos=i;
			}
		}
		if(x[i]+y[i]<sum){
			sum=x[i]+y[i];
			l=x[i];
			r=y[i];
			pos=i;
		}	
	}
	if(l>r){
		int ans=0;
		ans+=(m/sum)*2;
		last=m%sum;
		sort(x+1,x+1+n);
		int res=0;
		for(int i=1;i<=n;i++){
			if(i==pos) continue;
			if(x[i]<=(l+r)/2){
				res=max(res,x[i]);
				if(last>=x[i]){
					last-=x[i];
					ans++;
				}
				else{
					last+=sum;
					ans-=2;
					last-=x[i];
					ans++;
				}
			}
		}
		ans+=(last/sum)*2;
		last=last%sum;
		if(last+res>=sum) ans++;
		cout<<ans;
		return 0;
	}
	else{
		int ans=0;
		ans+=(m/sum)*2;
		last=m%sum;
		sort(x+1,x+1+n);
		for(int i=1;i<=n;i++){
			if(i==pos) continue;
			if(x[i]<r){
				if(last>=x[i]){
					last-=x[i];
					ans++;
				}
				else{
					last+=sum;
					ans-=2;
					last-=x[i];
					ans++;
				}
			}
		}
		ans+=(last/sum)*2;
		last=last%sum;
		if(last>=l) ans++;
		cout<<ans;
		return 0;
	}
	return 0;
}
