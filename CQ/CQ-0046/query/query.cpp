#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long 
const int MAXN=50005;
const int inf=1000000000; 
int n,a[MAXN],q;
ll Q[MAXN],k[MAXN];
ll K[3005][3005];
struct node{
	int L,R; 
}A[1030]; 
int D[200005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]),Q[i]=Q[i-1]+a[i];
	scanf("%d",&q);
	bool Flag=true; 
	for(int j=1;j<=q;j++){
		scanf("%d %d",&A[j].L,&A[j].R);
		if(A[j].L!=A[j].R)Flag=false;
	}
	if(Flag){
		for(int j=1;j<=q;j++){
			int Head=1,Tail=0;
			int R=A[j].R; 
			for(int i=n;i>=1;i--){
				if(i>=R){
					while(Tail-Head+1&&Q[i]-Q[i-R]>Q[D[Tail]]-Q[D[Tail]-R])Tail--;
					Tail++,D[Tail]=i;
				}
				k[i]=Q[D[Head]]-Q[D[Head]-R];
				if(D[Head]-R+1>i-1)Head++;
			}
			ull ans=0;
			for(int i=1;i<=n;i++){
	//			printf("%lld ",k[i]);
				ans=ans^(ull)i*k[i]; 
			}
			printf("%llu\n",ans); 
		}
	}
	else{
		for(int R=1;R<=n;R++){
			int Head=1,Tail=0;
			for(int i=n;i>=1;i--){
				if(i>=R){
					while(Tail-Head+1&&Q[i]-Q[i-R]>Q[D[Tail]]-Q[D[Tail]-R])Tail--;
					Tail++,D[Tail]=i;
				}
				k[i]=Q[D[Head]]-Q[D[Head]-R];
				if(D[Head]-R+1>i-1)Head++;
			}
			for(int i=1;i<=n;i++){
				K[i][R]=k[i]; 
			} 
		}
		for(int i=1;i<=q;i++){
			for(int j=1;j<=n;j++)k[j]=-inf;
			ull ans=0;
			for(int j=1;j<=n;j++){
				for(int x=A[i].L;x<=A[i].R;x++){
					k[j]=max(k[j],K[j][x]);
				}
				ans=ans^(ull)j*k[j]; 
			}
			printf("%llu\n",ans);
		}
	}
	return 0;
}
