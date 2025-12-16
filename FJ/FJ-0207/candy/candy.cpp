#include<bits/stdc++.h>
using namespace std;
const int N=100010;
int n;
long long m,ans=0,val=0,tot=0;
struct node{
	long long l,r,num;
}a[N];
bool cmp(node x,node y){
	if(x.l+x.r!=y.l+y.r)return x.l+x.r<y.l+y.r;
	else return x.l>y.l;
}
bool cmp1(node x,node y){
	return x.l<y.l;
}
long long other(){
	int now=0;
	long long ans=0,tot=0;
	for(int i=1;i<n;i+=2){
		if(a[i].l+a[i+1].l<=val){
			ans+=2,tot+=a[i].l+a[i+1].l,now=i+1;
//			printf("Use %d get 2\n",a[i].l+a[i+1].l);
		}
	}
	if(now!=0)now-=2,ans-=2,tot-=a[now+1].l+a[now+2].l;
	long long tmp=(m-tot)/val-1;
//	printf("Get %lld by %lld\n",tmp,tmp*val);
	
	ans+=tmp*2,tot+=tmp*val;
//	printf("Now ans is %lld remain %lld\n",ans,m-tot);
//	printf("#3 is %lld\n",a[now+1].l+a[now+2].l+a[now+3].l);
	if(val<a[now+2].l+a[now+3].l){
		if(tot+a[now+1].l+val<=m){
			ans+=3;
			tot+=a[now+1].l+val;
		}		
	}
	else {
		if(tot+a[now+1].l+a[now+2].l+a[now+3].l<=m){
			ans+=3;
			tot+=a[now+1].l+a[now+2].l+a[now+3].l;
		}
	}

	for(int i=now+1;i<=n;++i){
		if(tot+a[i].l<=m){
			tot+=a[i].l,ans++;
//			printf("Use %lld get 1 \n",a[i].l);
		}
	}
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)scanf("%lld%lld",&a[i].l,&a[i].r);
	sort(a+1,a+1+n,cmp);
	val=a[1].l+a[1].r;
//	printf("Val:%lld\n",val);
	sort(a+1,a+1+n,cmp1);
	int now=0;
	for(int i=1;i<n;i+=2){
		if(a[i].l+a[i+1].l<=val){
			ans+=2,tot+=a[i].l+a[i+1].l,now=i+1;
//			printf("Use %d get 2\n",a[i].l+a[i+1].l);
		}
	}
	if(now!=0)now-=2,ans-=2,tot-=a[now+1].l+a[now+2].l;
	long long tmp=(m-tot)/val-1;
//	printf("Get %lld by %lld\n",tmp,tmp*val);
	
	ans+=tmp*2,tot+=tmp*val;
//	printf("Now ans is %lld remain %lld\n",ans,m-tot);
//	printf("#3 is %lld\n",a[now+1].l+a[now+2].l+a[now+3].l);
	bool ok=false;
	if(val<a[now+2].l+a[now+3].l){
		if(tot+a[now+1].l+val<=m){
			ok=true;
			ans+=3;
			tot+=a[now+1].l+val;
			now+=1;
		}		
	}
	else {
		if(tot+a[now+1].l+a[now+2].l+a[now+3].l<=m){
			ok=true;
			ans+=3;
			tot+=a[now+1].l+a[now+2].l+a[now+3].l;
			now+=3;
		}
	}
	if(!ok){
		ans+=2,tot+=val;
	}
	for(int i=now+1;i<=n;++i){
		if(tot+a[i].l<=m){
			tot+=a[i].l,ans++;
//			printf("Use %lld get 1 \n",a[i].l);
		}
	}
	printf("%lld",max(ans,other()));
	return 0;
}

