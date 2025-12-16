#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
int c,T,n,m,a[5010],mod=998244353;
struct node{
	int w,t,id;
};
int cmp(node x,node y){
	if((x.w*1.0)/(x.t*1.0)==(y.w*1.0)/(y.t*1.0)){
		if(x.w==y.w) return x.id<y.id;
		return x.w>y.w;
	}
	return (x.w*1.0)/(x.t*1.0)>(y.w*1.0)/(y.t*1.0);
}
int sovr(int x){
	int cnt=0,sum=0,now=x,tot=m;
	node b[5010];
	for(int i=1;i<=n;i++){
		cnt++;
		b[cnt].t=((now&1)+1);
		b[cnt].w=a[cnt];
		b[cnt].id=i;
		now>>=1;
	}
	if(m==2*n-2){
		for(int i=1;i<=n;i++){
			b[cnt].t=2;
			if(i==x) b[cnt].t=1;
		}
	}
	sort(b+1,b+cnt+1,cmp);
	for(int i=1;i<=cnt;i++){
		if(tot>=b[i].t){
			tot-=b[i].t;
			sum+=b[i].w;
		}
	}
	return sum;
}
int sovx(int x){
	int cnt=0,sum=0,now=x,tot=m;
	node b[5010];
	for(int i=1;i<=n;i++){
		cnt++;
		b[cnt].t=((now&1)+1);
		b[cnt].w=a[cnt];
		b[cnt].id=i;
		now>>=1;
	}
	if(m==2*n-2){
		for(int i=1;i<=n;i++){
			b[cnt].t=2;
			if(i==x) b[cnt].t=1;
		}
	}
	sort(b+1,b+cnt+1,cmp);
	b[0]=node{1e18+7,0};
	b[cnt+1]=node{-1e18+7,0};
	for(int i=1;i<=cnt;i++){
		if(tot>=b[i].t){
			tot-=b[i].t;
			sum+=b[i].w;
		}
		else if(tot<b[i].t&&tot==1){
			tot=0;
			int tp1=i,tp2=i;
			while(b[tp1].t==2&&tp1>=1) tp1--;
			while(b[tp2].t==2&&tp2<=cnt) tp2++;
			sum=max(sum,max(sum-b[tp1].w+b[i].w,sum+b[tp2].w));
		}
	}
	return sum;
}
int ksm(int x,int y){
	int sum=1;
	while(y){
		if(y&1) sum=(sum*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return sum;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		int ans=0,flag1=1;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",a+i);
			if(i>=2&&a[i]!=a[i-1]) flag1=0;
		}
		if(flag1||m==2*n-1){
			printf("%lld",ksm(2,n));
			continue;
		}
		sort(a+1,a+n+1);
		if(m==2*n-2){
			ans=ksm(2,n);
			for(int i=0;i<n;i++){
				if(sovr(i)!=sovx(i)) ans--;
			}
		}
		else if(c<=5){
			for(int i=0;i<(1ll<<n);i++){
				if(sovr(i)==sovx(i)) ans++;
			}	
		}
		else if((c>=7&&c<=9)||(c>=14&&c<=15)){
			ans=ksm(2,n);
			for(int i=1;i<=n;i++){
				int l=0,r=n;
				while(l<r){
					int mid=(l+r+1)>>1;
					if(a[mid]<=a[i]/2) l=mid;
					else r=mid-1;
//					cout<<"*"<<mid<<endl;
				}
//				cout<<"*"<<l<<endl;
				int r2=n;int l2=1;
				while(l2<=l&&r2>=l){
					if(a[l2]+a[r2]<a[i]/2) l2++;
					else{
						while(a[l2]+a[r2]>=a[i]/2&&r2>=l) r2--;
						ans-=ksm(2,r2-l+l2);
					}
//					cout<<l2<<" "<<r2<<endl;
				}
			}
		}
		printf("%lld\n",(ans%mod+mod)%mod);
	}
	return 0;
}
