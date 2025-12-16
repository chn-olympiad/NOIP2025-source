#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int maxn=5e4+5;

int n;
ll a[maxn];
//ll b[maxn];
int L[1025],R[1025];
pair<int,ll> qr[maxn];
int hd,tl;
ll ans[maxn];
const ll INF=1e18;
ll anss[maxn][33][33];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
//	assert(n<maxn);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
//		b[i]=a[i];
//		a[i]+=a[i-1];
	}
	for(int i=1;i<=n;i++) a[i]+=a[i-1];
	bool flag1=1,flag2=1;
	int q;
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L[i],&R[i]);
		if(L[i]!=R[i]){
			flag1=0;
		}
		if(R[i]>32){
			flag2=0;
		}
	}
	if(flag1==1 || (n<=3000 && q<=50)){
		for(int i=1;i<=q;i++){
			ull val=0;
			for(int j=1;j<=n;j++) ans[j]=-INF;
//			/*
			for(int k=L[i];k<=R[i];k++){
				hd=1,tl=0;
				for(int j=1;j<=n;j++){
					while(hd<=tl && qr[hd].first<j) hd++;
					if(j+k-1<=n){
						ll sum=a[j+k-1]-a[j-1];
						while(hd<=tl && qr[tl].second<=sum) tl--;
						qr[++tl]={j+k-1,sum};
					}
//					assert(hd<=tl);
//					if(j==1 && i==1) cout<<qr[hd].second<<endl;
					ans[j]=max(ans[j],qr[hd].second);
				}
//				if(i==1)
//				cout<<ans[1]<<endl;
			}
//			*/
//			for(int j=1;j<=n;j++){
//				for(int l=j;l>=1;l--){
//					int r=l+L[i]-1;
//					if(r<=n && r>=j)
//						ans[j]=max(ans[j],a[r]-a[l-1]);
//				}
//			}
//			for(int l=1;l+L[i]-1<=n;l++){
////				ll sum=0;
////				for(int k=l;k<=l+L[i]-1;k++) sum+=b[k];
////				if(sum!=a[l+L[i]-1]-a[l-1]){
////					cout<<l<<" "<<l+L[i]-1<<" "<<sum<<endl;
////					exit(0);
////				}
//				for(int j=l;j<=l+L[i]-1;j++){
//					ans[j]=max(ans[j],a[l+L[i]-1]-a[l-1]); 
//				}
//			}
			for(int j=1;j<=n;j++){
//				if(i==1) cout<<ans[j]<<endl;
				val^=(ull)j*ans[j];
			}
//			cout<<endl;
//			if(i==1) cout<<L[i]<<" "<<R[i]<<endl;
			printf("%llu\n",(ull)val);
		}
		return 0;
	}
	if(flag2==1){
		for(int k=1;k<=32;k++){
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl && qr[hd].first<j) hd++;
				if(j+k-1<=n){
					ll sum=a[j+k-1]-a[j-1];
					while(hd<=tl && qr[tl].second<=sum) tl--;
					qr[++tl]={j+k-1,sum};
				}
//				assert(hd<=tl);
				anss[j][k][k]=qr[hd].second;
//				if(j==1){
//					cout<<qr[hd].second<<endl;
//					cout<<anss[j][k][k]<<endl;
//				}
			}
//			cout<<endl;
		}
		for(int l=1;l<=32;l++){
			for(int r=l+1;r<=32;r++){
				for(int j=1;j<=n;j++){
					anss[j][l][r]=max(anss[j][l][r-1],anss[j][r][r]);
//					cout<<anss[j][l][r]<<" ";
				}
//				cout<<endl;
			}
		}
		for(int i=1;i<=q;i++){
			ull val=0;
			for(int j=1;j<=n;j++){
//				ll czc=-INF;
//				for(int k=L[i];k<=R[i];k++){
//					czc=max(czc,anss[j][k][k]);
//				}
//				if(i==1) cout<<czc<<endl;
				val^=(ull)anss[j][L[i]][R[i]]*(ull)j;
			}
//			cout<<L[i]<<" "<<R[i]<<endl;
			printf("%llu\n",val);
		}
	}
	return 0;
} 
/*
Lj=Rj 相当于一个滑动窗口
520340639
18446744047410624508

-21525
42233
19991
-22152
57415
-15421
-46626
-27716
-99331
-156497
-247686
-207823

57415
57415
57415
57415
57415
57415
57415
57415
57415
57415
-6191
-6191
-6191
-77806
-134345
-140360
-108298
-108298
-108298
-108298
-108298
-101388
-67984
*/ 
