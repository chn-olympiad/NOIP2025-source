#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
#define ll long long
const ll p=998244353;
const int N=5005;
ll pow2[N];
int c,t;

int n,m;
ll a[N];
struct node{
	ll a;
	int p;
}b[20];
bool cmp(node x,node y){
	if(x.a*y.p==x.p*y.a)return x.a>y.a;
	return x.a*y.p>x.p*y.a;
}
bool cmp2(int x,int y){
	return x>y;
}
ll ans;

ll C(int x,int y){
	ll aans=1;
	if(y*2>x)y=x-y;
	for(int i=1;i<=y;i++){
		aans*=x-i+1;
		aans/=i;
		aans%=p;
	}
	return aans;
}

void s1(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++)scanf("%lld",&a[i]);
	for(int S=0;S<(1<<n);S++){
		for(int i=0;i<n;i++){
			if((S>>i)&1)b[i]={a[i],2};
			else b[i]={a[i],1};
		}
		stable_sort(b,b+n,cmp);
		int mm=m;
		int l1=-1;
		for(int i=0;i<=n;i++){
			if(mm==0||i==n){
				ans++;break;
			}
			if(b[i].p==2&&mm==1){
				if(l1==-1){
					ans++;break;
				}
				int j=i;
				while(j<n&&b[j].p!=1)j++;
				if(j==n&&l1<b[i].a)break;
				if(l1+b[j].a<b[i].a)break;
				ans++;break;
			}
			mm-=b[i].p;
			if(b[i].p==1)l1=b[i].a;
		}
	}
	printf("%lld\n",ans);
}
void s14(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++)scanf("%lld",&a[i]);
	sort(a,a+n,cmp2);
	ans=pow2[n];
	int x=1;
	while(x<n&&a[0]<a[x]*2)x++;
	if(x==n){
		ans=(ans+p-n+1)%p;
	}
	else{
		ans=(ans+p-x+1)%p;
		for(int i=1;i<x;i++){
			for(int j=x;j<n;j++){
				if(a[i]+a[j]<a[0])ans=(ans+p-pow2[n-j-1])%p;
			}
		}
	}
	printf("%lld\n",ans);
}
void s16(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++)scanf("%lld",&a[i]);
	printf("%lld\n",pow2[n]);
}
void s17(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++)scanf("%lld",&a[i]);
	if(n==1){
		printf("2\n");
		return;
	}
	ans=pow2[n]+p;
	sort(a,a+n);
	if(a[0]*2>a[1]&&a[0]<a[1])ans--;
	ans%=p;
	printf("%lld\n",ans);
}
void s18(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=0;i<n;i++)scanf("%lld",&a[i]);
	for(int i=0;i<=n;i++){
		if(m<=i||(!(i!=0&&((m-i)&1))))ans=(ans+C(n,i))%p;
	}
	printf("%lld\n",ans);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pow2[0]=1;
	for(int i=1;i<=5000;i++)pow2[i]=pow2[i-1]*2%p;
	cin>>c>>t;
	switch(c){
		case 1:
		case 2:
		case 3:
		case 4:
		case 5:
		while(t--)s1();
		break;
		case 7:
		case 8:
		case 9:
		case 14:
		case 15:
		while(t--)s14();
		break;
		case 16:
		while(t--)s16();
		break;
		case 17:
		while(t--)s17();
		break;
		case 18:
		while(t--)s18();
		break;
	}
}
