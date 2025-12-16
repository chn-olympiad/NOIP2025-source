#include<bits/stdc++.h>
#define mn 50004
using namespace std;
long long n,q,a[mn],l,r,h[mn],b[mn],p[mn];
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],b[i]=a[i],h[i]=b[i]+h[i-1];
	cin>>q;
	for(int rp=1;rp<=q;rp++){
		cin>>l>>r;
		for(int i=1;i<=n;i++){
			p[i]=-66666666666666666;
			for(int j=l;j<=r;j++){
				for(int k=max(1,i-j+1);k<=i;k++){
					if(k+j-1>n) break;
					p[i]=max(p[i],h[k+j-1]-h[k-1]);
				}
			}
			ans^=p[i]*i;
		}
		cout<<ans<<endl;
		ans=0;
	}
	return 0;
//性质A区间min来不及写了qwq 
}
