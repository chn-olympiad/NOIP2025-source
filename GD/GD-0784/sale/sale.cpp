#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct candy{
	double x;
	//	   a,a/w
	int w,nd,p;	
}a[1005];
bool cmp(candy A,candy B){
	if(A.x==B.x) return A.p>B.p;
	return A.x>B.x;
}
bool cmpp(candy A,candy B){
	if(A.p==B.p) return A.x>B.x;
	return A.p>B.p;
}
bool cmp1(candy A,candy B){
	if(A.p==B.p) return A.x<B.x;
	return A.p>B.p;
}
bool cmp2(candy A,candy B){
	if(A.p==B.p) return A.x>B.x;
	return A.p<B.p;
}
bool cmp3(candy A,candy B){
	if(A.p==B.p) return A.x<B.x;
	return A.p<B.p;
}
bool cmp4(candy A,candy B){
	if(A.x==B.x) return A.p<B.p;
	return A.x>B.x;
}
bool cmp5(candy A,candy B){
	if(A.x==B.x) return A.p>B.p;
	return A.x<B.x;
}
bool cmp6(candy A,candy B){
	if(A.x==B.x) return A.p<B.p;
	return A.x<B.x;
}
bool cmp7(candy A,candy B){
	return A.w<B.w;
}
bool cmp8(candy A,candy B){
	return A.w>B.w;
}
void sol(){
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i].p;
//	if(m==2){
//		sol2();
//		return;
//	}
	int ttl=0;
	int bf=m;
	for(int i=0;i<n;i++) ttl+=a[i].p;
	int ans=0;
	for(int i=0;i<=(1<<n)-1;i++){
		int res1=0,res2=0;
		for(int j=0;j<n;j++){
			int k=i&(1<<j);
			if(k) a[j].x=1.0*a[j].p/2.0,a[j].w=2;
			else a[j].x=1.0*a[j].p,a[j].w=1;
		}
		sort(a,a+n,cmp);
		m=bf;
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res1+=a[j].p;
		}
		m=bf;
		sort(a,a+n,cmpp);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp1);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp2);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp3);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp4);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp5);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp7);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		sort(a,a+n,cmp8);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		res2=0;
		//
		sort(a,a+n,cmp6);
		for(int j=0;j<n;j++){
			if(m-a[j].w<0) break;
			m-=a[j].w;
			res2+=a[j].p;
		}
		m=bf;
		if(res1<res2) continue;
		ans++;
	}
	cout<<(1<<n)-1<<'\n';
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--) sol();
    return 0;
}
/*
0
1
5
5
483903342
335678433
241951671
241951671
251607302
*/
