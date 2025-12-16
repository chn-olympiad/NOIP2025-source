#include<bits/stdc++.h>
#define int long long
#define ar2 array<int,2>
using namespace std;
const int N=100005,inf=1ll<<61;
int n,m;
ar2 a[N];

signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mn=inf,id=0;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		if(mn>a[i][0]+a[i][1]){
			mn=a[i][0]+a[i][1];
			id=i;
		}
	}
	swap(a[id],a[1]);
	sort(a+2,a+1+n);
	int ans=m/mn*2,i,sm=0;
	for(i=2;i<=n;i++){
		sm+=a[i][0];
		if(sm>m)break;
		
		int res=(m-sm)/mn*2+i-2+1;
		if((m-sm)%mn>=a[1][0])res++;
		ans=max(ans,res);
//		if(i+1<=n){
//			if(a[i][0]+a[i+1][0]<=mn){
////				printf("m %d\n",m);
//				m-=a[i][0]+a[i+1][0]-mn;
////				printf("kk %lld %lld %lld\n",a[i][0]+a[i+1][0]-mn);
////				printf("m %d\n",m);
//			}else{
//				if(a[i][0]<=a[1][1]){
//					m-=a[i][0]-a[1][1];
//					puts("WA");
//				}
//				break;
//			}
//		}else{
//			if(a[i][0]<=a[1][1]){
//				m-=a[i][0]-a[1][1];
//				puts("WA");
//			}
//		}
	}
//	ans+=m/mn*2;
//	m%=mn;
//	printf("i %d %d\n",a[i][0],a[i][1]);
//	printf("kkk %d %d %d\n",m,a[1][0],a[1][1]); 
	printf("%lld\n",ans);
	return 0;
} 
//!noip@Nov29,2025:dream
/*
2 103
1 100
51 51

*/ 
