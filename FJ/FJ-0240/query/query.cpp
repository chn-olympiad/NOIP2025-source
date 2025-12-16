#include<bits/stdc++.h>
using namespace std;
int n,a[50200],q,L,R,gtin;
int c[50020];
long long maxn=-0x7fffffffffffffff;
unsigned long long ans;
long long cx(int l,int r){
	return c[r]-c[l-1];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>c[i];
		c[i]+=c[i-1];
	}
	cin>>q;
	while(q--){
		ans=0;
		cin>>L>>R;
		for(int i=1;i<=n;i++){
			maxn=-0x7fffffffffffffff;
			for(int j=L;j<=R;j++){
					for(int k=1;k<=j;k++){
						if(i-k+1>0&&i+j-k<=n)
						maxn=max(maxn,(long long)(c[i+j-k]-c[i-k]));
					}
			}
			ans^=(unsigned long long)(maxn*i);
		}
		cout<<ans<<endl;
	}
}

