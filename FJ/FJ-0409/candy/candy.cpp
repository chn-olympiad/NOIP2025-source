#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int x[N+5],minxy=2*1e9,xi=1e9,n;
//void sortx(int le,int ri){
//	int l=le,r=ri,xm=x[l];
////	printf("1 l=%d le=%d r=%d ri=%d xm=%d xl=%d xr=%d\n",l,le,r,ri,xm,x[l],x[r]);
//	while(l<r){
//		while(l<r&&x[r]>=xm){
//		return;
//			r--;
////	printf("2 l=%d le=%d r=%d ri=%d xm=%d xl=%d xr=%d\n",l,le,r,ri,xm,x[l],x[r]);
//		}
//		swap(x[l],x[r]);
////	printf("3 l=%d le=%d r=%d ri=%d xm=%d xl=%d xr=%d\n",l,le,r,ri,xm,x[l],x[r]);
//		while(l<r&&x[l]<=xm){
//			l++;
////	printf("4 l=%d le=%d r=%d ri=%d xm=%d xl=%d xr=%d\n",l,le,r,ri,xm,x[l],x[r]);
//		}
//		swap(x[l],x[r]);
////	printf("5 l=%d le=%d r=%d ri=%d xm=%d xl=%d xr=%d\n",l,le,r,ri,xm,x[l],x[r]);
//	}
//	if(le<l-1&&l-1>0)
//		sortx(le,l-1);
//	if(l+1>ri&&l+1<=n)
//		sortx(l+1,ri);
//}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long m,m1,m2,m3,ans=0,a1=0,a2=0,a3=0;
	scanf("%d%lld",&n,&m);
	
//	printf("%d %lld\n",n,m);
	
	for(int i=1;i<=n;i++){
		int y;
		scanf("%d%d",&x[i],&y);
		
//		printf("%d %d\n",x[i],y);
		
		if(minxy>=x[i]+y){
			minxy=x[i]+y;
			if(xi>x[i]){
				xi=x[i];
			}
		}
		int q=i;
		while(x[q]<x[q-1]&&q-1>=1){
			swap(x[q],x[q-1]);
			q--;
		}
	}
//	sortx(1,n);
	
//	for(int i=1;i<=n;i++){
//		printf("%d ",x[i]);
//	}
//	printf("\n");
	
//	int minxy=11;
//	m=10086;

	ans=m/minxy;
	m-=ans*minxy;
	ans*=2;
	long long mm,ans1,ansm=0;
	int t=0;
	while(1){
		mm=m+minxy*t;
		ans1=ans-t*2;
		int q=1;
		while(1){
			mm-=x[q];
			if(mm<0||q>n){
				break;
			}
			q++;
			ans1++;
		}
		if(ansm<=ans1){
			ansm=ans1;
		}
		else{
			break;
		}
		t++;
	}
//	printf("%d %d\n",xi,minxy);
	
//	printf("%lld %lld %d\n",ans,m,minxy);
	
//	if(a1>=a2&&a1>=a3){
//		printf("a1\n");
//	}
//	if(a2>=a1&&a2>=a3){
//		printf("a2\n");
//	}
//	if(a3>=a2&&a3>=a1){
//		printf("a3\n");
//	}
//	printf("%lld %d\n",m,minxy);
	
//	printf("%lld %lld %lld\n",a1,a2,a3);
	printf("%lld",ansm);
	
	return 0;
}

