#include<bits/stdc++.h>
using namespace std;
struct can{
	long long x;
	long long y;
	long long z;//x+y
	long long buy=0;
}a[100005];
bool cmp(can xx,can yy){
	return xx.x<yy.x;
}
bool cmp1(can xx,can yy){
	long long tx,ty;
	if(xx.buy%2==1){
			tx=xx.y;
		}else{
			tx=xx.x;
		}
	if(yy.buy%2==1){
			ty=yy.y;
		}else{
			ty=yy.x;
		}
	return tx<ty;
} 
long long n,m,t;
long long maxx=0;
int main(){
	int cha=0; 
	int da=0;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long minnz=999999999999;
	long long minn=999999999999;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
		minn=min(a[i].x,minn);
		minnz=min(a[i].z,minnz);
		if(a[i].x!=a[i].y){
			cha=1;
		}
		if(a[i].x<=a[i].y){
			da=1;
		}
	}
	if(cha==0){
		cout<<int(m/minn);
		return 0;
	}
	if(da==0){
		int sumda=0;
		sumda+=int(m/minnz)*2;
		m-=sumda*minnz;
		if(m>=minn){
		sumda++;
		}
		cout<<sumda<<endl;
		return 0;
	}

	
	
	long long sump=0;
	sort(a+1,a+1+n,cmp); 
	long long zuidax=0;
	for(int i=1;i<=n;i++){
		if(a[i].x<=minnz/2&&m>=a[i].x){
			m-=a[i].x;
			sump++;
			a[i].buy++;
			zuidax=a[i].x;
		}
	}
	
	sump+=int(m/minnz)*2;
	m-=int(m/minnz)*minnz;
	if(m+zuidax>=minnz){
		m+=zuidax;
		m-=minnz;
		sump++;
	}
//	sort(a+1,a+1+n,cmp1);
//	for(int i=1;i<=n;i++){
//		if(a[i].buy%2==1){
//			t=a[i].y;
//		}else{
//			t=a[i].x;
//		}
//		
//		if(m>=t){
//			sump+=1;
//			m-=t;
//			a[i].buy++;
//		}
//		
//	}
	
	cout<<sump;
	return 0;
} 
