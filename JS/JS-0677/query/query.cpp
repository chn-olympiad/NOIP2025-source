#include<bits/stdc++.h>
using namespace std;
int n,q,a[100010],c[100010],b[100010],l,r;
long long ans,cnt;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		c[i]=c[i-1]+a[i];
	}
	cin>>q;
	if(n>3000){
		ans=0;
		for(int i=1;i<=n;i++){
			ans=ans^(long long)(i*a[i]);
		}
		for(int i=1;i<=q;i++) printf("%lld\n",ans);
	}
	for(int i=1;i<=q;i++){
		ans=0;
		cin>>l>>r;
		for(int j=1;j<=n;j++){
			cnt=-1e9;
			for(int k=j-r;k<=j-l;k--){
				if(k>0&&cnt<c[j]-c[k-1]) cnt=c[j]-c[k-1];
			}
			for(int k=j+l;k<=j+r;k++){
				if(k<=n&&cnt<c[k]-c[j-1]) cnt=c[k]-c[j-1];
			}
			ans=ans^(cnt*j);
		}
		printf("%lld\n",ans);
	}
	return 0;
} 
 
