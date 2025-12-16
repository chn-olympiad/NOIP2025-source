#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,M=1e8+10;
long long n,m,x,y;
long long cj[N],co[N];
long long ans,cntj,cnto,dpj[M],dpo[M];
bool fa=true;
struct candy{
	long long xx;
	long long yy;
	int f;
	long long sum;
}c[N];
bool cmp1(candy a,candy b){
	if(a.f!=b.f)
		return a.f>b.f;
	return a.sum<b.sum;
}
bool cmp2(candy a,candy b){
	if(a.xx!=b.xx)
		return a.xx<b.xx;
	return a.yy<b.yy;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&x,&y);
		cj[++cntj]=x;
		co[++cnto]=x+y;
		c[i].xx=x;
		c[i].yy=y;
		c[i].f=(x>=y)?1:0;
		c[i].sum=x+y;
		if(x!=y)
			fa=false;
	}
	if(n*m<=1e9){
		for(int i=n;i>=1;i--)
			for(int j=m;j>=cj[i];j--)
				dpj[j]=max(dpj[j],dpj[j-cj[i]]+1);
		for(int i=1;i<=n;i++)
			for(int j=co[i];j<=m;j++)
				dpo[j]=max(dpo[j],dpo[j-co[i]]+2);
		for(int i=1;i<=m;i++)
			ans=max(ans,max(dpo[i]+dpj[m-i],dpj[i]+dpo[m-i]));
	}
	else if(fa){
		sort(c+1,c+n+1,cmp2);
		ans+=(m/c[1].sum*2);
		m-=m/c[1].sum*c[1].sum;
		if(m>c[1].xx)
			ans++;
	}
	else{
		sort(c+1,c+n+1,cmp1);
		ans+=(m/c[1].sum*2);
		m-=m/c[1].sum*c[1].sum;
		sort(c+1,c+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(m>=c[i].xx){
				m-=c[i].xx;
				ans++;
			}
			if(m==0)
				break;
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
