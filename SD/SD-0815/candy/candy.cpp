#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
	int x,y,z,id;
};
node a[N],b[N];
bool cmp(node a,node b){
	if(a.z!=b.z)  return a.z<b.z;
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,sum=1,ans,f=0,q,maxn;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;a[i].id=i;
		b[i].x=a[i].x;b[i].id=a[i].id;
	}
	sort(a+1,a+n+1,cmp);
	sort(b+1,b+n+1,cmp2);
	q=m/(a[1].z);ans=2*q;m%=a[1].z;
	if(a[1].x<=m){ans++;m-=a[1].x;f=1;}
	while(m>=b[sum].x&&sum<=n){
		if(a[1].id==b[sum].id){
			sum++;continue;
		}ans++;
		m-=b[sum++].x;
	}maxn=ans;
	while((q!=0||f==1)&&sum<=n){
		if(a[1].id==b[sum].id)  sum++;
		int _=min((b[sum].x-m)/a[1].z,q);
		--ans;ans-=_;m+=_*a[1].z;
		if(f==1&&m<b[sum].x){m+=a[1].x;f^=1;}
		else if(q>=1&&m<b[sum].x&&f==0){m+=a[1].y;q--;f^=1;}
		while(m>=b[sum].x&&sum<=n){
			if(a[1].id==b[sum].id){
				sum++;continue;
			}ans++;
			m-=b[sum++].x;
		}
		maxn=max(maxn,ans);
	}
	printf("%lld",maxn);
	return 0;
}/*
      A           FFFFFFFF      OOOOOO
     A A          F            O      O
    A   A         F           O        O
   AAAAAAA        FFFFFFFF    O        O
  A       A       F           O        O
 A         A      F            O      O
A           A way From          OOOOO OI
*/
