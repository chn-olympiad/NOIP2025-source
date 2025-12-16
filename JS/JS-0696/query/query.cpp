#include<bits/stdc++.h>
using namespace std;
int n;
long long a[50005],s[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	int Q;
	cin>>Q;
	while (Q--){
		int x,y;
		unsigned long long ans=0;
		cin>>x>>y;
		for (int i=1;i<=n;i++){
			long long mx=-1e16;
			for (int j=x+i;j<=max(n,y+i);j++){
				if (mx<s[j]-s[i-1])
					mx=s[j]-s[i-1];
			}
			for (int j=max(0,i-y);j<=i-x;j++)
				mx=max(s[i]-s[j],mx);
			if (mx>=0)
				ans^=mx;
			else
				ans^=mx;
			cout<<mx<<' ';
		}
		cout<<ans<<endl;
	}
	return 0;
}
