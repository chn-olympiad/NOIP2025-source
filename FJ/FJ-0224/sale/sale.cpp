#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int n,a[5005],c,t,m;
long long zt;

struct node{
	double xjb;
	int yj,xj,num;
}cd1[5005],cd[5005];

bool cmp(node x,node y){
	if(x.xjb!=y.xjb) return x.xjb>y.xjb;
	if(x.yj!=y.yj) return x.yj>y.yj;
	return x.num<y.num;
}

int gt(){
	int rt=0;
	char s=getchar();
	while(s>='0'&&s<='9'){
		rt=rt*10+s-'0';
		s=getchar();
	}
	return rt;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	c=gt();
	t=gt();
	while(t--){
		n=gt();
		m=gt();
		for(int i=1;i<=n;i++){
			a[i]=gt();
			cd1[i].yj=a[i];
			cd1[i].num=i;
		}
		long long ans=0;
		long long mx=1;
		mx<<=n;
		mx--;
		for(zt=0;zt<=mx;zt++){
			int m1=m;
			for(int i=1;i<=n;i++) cd[i]=cd1[i];
			long long f[10005];
			memset(f,0,sizeof(f));
			for(int i=1;i<=n;i++){
				cd[i].xj=(zt>>(i-1))&1;
				cd[i].xj++;
				cd[i].xjb=double(cd[i].yj)/cd[i].xj;
			}
			for(int i=1;i<=n;i++){
				int vi=cd[i].xj;
				for(int j=m;j>=vi;j--){
					f[j]=max(f[j-vi]+a[i],f[j]);
				}
			}
			long long buy=0;
			sort(cd+1,cd+1+n,cmp);
			for(int i=1;i<=n;i++){
				if(m1>=cd[i].xj){
					m1-=cd[i].xj;
					buy+=cd[i].yj;
				}
			}
			if(buy==f[m]){
				ans++;
				ans%=MOD;
			}
		}
		cout<<ans<<endl;
	}

	return 0;
}

