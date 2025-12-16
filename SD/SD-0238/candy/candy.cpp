#include<bits/stdc++.h>
using namespace std;
int a[100005],b[100005],aa,bb,n,sum;
long long ans,c,m,ans1,he[100005];
bool cmp(int xx,int yy){
	return xx<yy;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	c=0x3f3f3f3f;
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%d %d",&x,&y);
		a[i]=x;
		b[i]=y;
		if(c>x+y){
			c=x+y;
			sum=i;
		}
	}
	aa=a[sum];
	bb=b[sum];
	sum=1;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		he[i]=he[i-1]+a[i];
	}
	a[n+1]=0x3f3f3f3f;
	for(int i=0;i<=n;i++){
		long long mm=m;
		ans=0;
		mm-=he[i];
		ans+=i;
		if(a[i+1]>aa){
			ans+=(mm/c)*2;
			mm%=c;
			if(mm>=bb) ans++;
		}
		else if(a[i+1]==aa){
			ans+=(mm/c)*2;
			mm%=c;
			if(mm>=min(aa,bb)) ans++;
		}
		else{
			ans+=(mm/c)*2;
			mm%=c;
			if(mm>=aa) ans++;
		}
		ans1=max(ans,ans1);
	}
	printf("%lld",ans1);
	fclose(stdin);
	fclose(stdout);
} 
