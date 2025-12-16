#include<bits/stdc++.h>
using namespace std;
int n,m,ans,k,w,f,l,g;
struct nn{
	int x,y,z;
}a[100005];
bool cmp(nn x,nn y){
	if(x.z==y.z) return x.x<y.x; 
	return x.z<y.z;
}
bool cmpp(nn x,nn y){
	if(x.x==y.x) return x.y<y.y;
	else return x.x<y.x; 
} 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp);
    k=a[1].z;
    g=a[1].x;
	sort(a+1,a+1+n,cmpp);	
	f=1;
	for(int i=1;i<=n;i++){
		if(f%2==0){
		w+=a[i].x;
		if(w<=k){
		ans+=2;	
		m-=w;
		f=1;
		w=0; 
		}else{
			l=i;
			break; 
		}
		}else{
		w+=a[i].x;
		f++;
		}
	}
	ans+=(m/k)*2;
	m=m%k;
	for(int i=l-1;i<=n;i++){
		if(a[i].x<=m){
			ans++;
			m-=a[i].x;
		}else{
			break;
		}
	}
	printf("%d",ans);
	return 0;
} 
