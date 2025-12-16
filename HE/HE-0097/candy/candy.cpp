#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
ull n,m,a[100010],b[100010],p[100010],mn=0x7f7f7f,sum,v,ans=0,temp;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		if(a[i]+b[i]<mn){
			mn=a[i]+b[i];
			temp=i;
		}
	}
	for(int i=1;i<=n;i++) if(i!=temp) p[i]=a[i];
	sort(p+1,p+n+1);
	for(int i=2;i<=n;i++) p[i]+=p[i-1];
	for(int i=1;i<=n;i++){
		v=m;
		if(v>=p[i]) v-=p[i];
		else break;
		sum=i-1;
		if(v>=mn) sum=sum+2*(v/mn);
		if((v%mn)>=a[temp]) sum++;
		ans=max(ans,sum);
	}
	cout<<ans<<endl;
	return 0;
} 
