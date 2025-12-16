#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
unsigned long long a[N],t[N],q;
unsigned long long tag[N],ans,n,cnt;

int main(){
	freopen("query.in","r",stdin);
	freopen("quer.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		t[i]=t[i-1]+a[i];
	}
	scanf("%d",&q);
	int l,r;
	for(int i=1;i<=q;i++){
		scanf("%d%d",&l,&r);
		ans=0; 
		if(l==r){
			for(int j=1;j<=n;j++){
				ans^=a[j]*j;
			}
			cout<<ans<<"\n";
		}else{
			int u,v;
			for(int j=1;j<=n;j++){
				for(int k=l;k<=r;k++){
					u=max(1,j-k);
					v=max(a[j+k]-a[j],max(ans,a[j]-a[u]));
				}
				ans^=v*j;
			}
			cout<<ans<<"\n";
		}
	}
} 
