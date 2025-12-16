#include<iostream>
#include<cstdio>
#include<algorithm>
#define LL long long
using namespace std;
const int N=1e5+5;
LL m;
int n;
LL x,y;
int p=1,ans=0,ans1=0;
LL mi=1e18,la,noww=0ll,a[N];
void done(int k,LL nowww){
	LL la1=(m-nowww)/mi;
	ans1+=2*la1;
	nowww+=mi*la1;
	while(nowww<m&&k<=n){
		ans1++;
		nowww+=a[k];
		if(nowww>m){
			ans1--;break;
		}
		else{
			k++;
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		a[i]=x;
		mi=min(mi,x+y);
	}
	sort(a+1,a+1+n);
	while(noww<m&&a[p]*2<=mi){
		ans++;noww+=a[p];
		if(noww>m){
			ans--;noww=m;
			break;
		}
		else{
			p++;
		}
	}
	if(noww<m&&p>3&&a[p-3]+a[p-1]+a[p-2]>mi){
		ans1=ans-3;
		done(p-3,noww-(a[p-3]+a[p-1]+a[p-2]));
	}
	la=(m-noww)/mi;
	ans+=2*la;
	noww+=mi*la;
	while(noww<m&&p<=n){
		ans++;noww+=a[p];
		if(noww>m){
			ans--;break;
		}
		else{
			p++;
		}
	}
	printf("%d",max(ans,ans1));
	return 0;
}
