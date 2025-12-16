#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL read(){
	LL u=0;char ch=getchar();
	while(ch<'0'||ch>'9')ch=getchar();
	while(ch>='0'&&ch<='9'){u=u*10+ch-'0';ch=getchar();}
	return u;
}
const LL inf=1e13;
LL n,m,ans,minn=inf,sum,a[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		LL u=read(),v=read();
		minn=min(minn,u+v);
		a[i]=u;
	}
	sort(a+1,a+1+n);
	ans=m/minn*2;
	for(int i=1;i<=n;i++){
		sum+=a[i];
		if(sum>m)break;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans;
	return 0;
}














