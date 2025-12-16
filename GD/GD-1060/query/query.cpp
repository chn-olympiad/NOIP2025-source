#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50010],s[50010],q,l,r,an[50010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>l>>r;
		int ll=0;
		for(int i=1;i<=n;i++)an[i]=-1e9;
		for(int i=l;i<=n;i++){
			while(i-ll>r)ll++;
			
			for(int j=ll;j<=i-l;j++){
				if(s[j]<s[ll]){
					ll=j;
				}
			}
			for(int j=ll+1;j<=i;j++){
				an[j]=max(an[j],s[i]-s[ll]);
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans^=(an[i]*i);
			//cout<<an[i]<<" ";
		}
		unsigned long long ans1=ans;
		cout<<ans1<<endl;
	}
}
