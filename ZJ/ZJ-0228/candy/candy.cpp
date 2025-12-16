#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
const int INF=1e9+7;
struct candy{
	int x,y,sum;
}a[N];
int n,m;
int minn=INF,fir=0,sec=0,idx=0;
int read(){
	int p=1,k=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') p=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return p*k;
}
bool cmp(candy p,candy q){
	return p.x<q.x;
}
void clear(int idx){
	a[idx].sum=INF;
	a[idx].x=INF;
	a[idx].y=INF;
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read();
		a[i].y=read();
		a[i].sum=a[i].x+a[i].y;
		if(a[i].sum<minn){
			minn=a[i].sum;
			fir=a[i].x;
			sec=a[i].y;
			idx=i;
		}
	}
	clear(idx);
	sort(a+1,a+n+1,cmp);
//	printf("%d %d %d\n",minn,fir,sec);
//	for(int i=1;i<=n;i++){
//		printf("%d %d %d\n",a[i].sum,a[i].x,a[i].y);
//	}
	int cnt1=m/minn,cnt2=0,cnt3=0;
	m=m%minn;
	int i=1;
	for(;i<=n-2;i+=2){
		if(a[i].x+a[i+1].x<minn&&cnt1>=1){
			m+=minn-a[i].x-a[i+1].x;
			cnt1--;
			cnt2++;
		}
		else break;
	}
	for(;i<=n-2;i+=2){
		if(a[i].x+a[i+1].x<minn&&m>=a[i].x+a[i+1].x){
			m-=a[i].x+a[i+1].x;
			cnt2++;
		}
		else break;
	}
	//cout<<i<<"\n";
	//printf("%d %d\n",a[i].x+a[i+1].x,minn);
//	if(i>=n-1){
//		cnt1+=m/minn;
//		m=m%minn;
//		if(m>=fir){
//			cnt3++;
//			m-=fir;
//		}
//		if(m>=a[i].x){
//			m-=a[i].x;
//			cnt3++;
//		}
//		printf("%d\n",cnt1*2+cnt2*2+cnt3);
//		return 0;
//	}
	//cout<<cnt1<<"\n";
	cnt1+=m/minn;
	m=m%minn;
	if(m>=fir){
		cnt3++;
		m-=fir;
	}
	if(m>=a[i].x){
		m-=a[i].x;
		cnt3++;
	}
	if(m+a[i-1].x>=minn){
		cnt3--;
		cnt1++;
		m+=a[i-1].x-minn;
		i--;
	}
	//printf("%d %d %d\n",cnt1,cnt2,cnt3);
	printf("%lld\n",cnt1*2+cnt2*2+cnt3);
	return 0;
}