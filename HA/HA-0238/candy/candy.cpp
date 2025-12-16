#include<bits/stdc++.h>
using namespace std;
long long n,m,cnt,maxx,q[2];
struct fun{
	long long x,y,z;
}ms[100100];
bool so_1(fun a,fun b){
	if(a.z==b.z)return a.y>b.y; 
	return a.z<b.z;
}
bool so_2(fun a,fun b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&ms[i].x,&ms[i].y);
		ms[i].z=ms[i].x+ms[i].y;
	}
	
	sort(ms+1,ms+n+1,so_1);
	cnt=m/ms[1].z;
	m-=cnt*ms[1].z;
	cnt*=2;
	maxx=cnt;
	long long Z=cnt,ans=0;
	int f=1;
	q[0]=ms[1].x,q[1]=ms[1].y;
	sort(ms+1,ms+n+1,so_2);
	for(int i=1;i<=n;i++){
		if(m<ms[i].x){
			//此处还要优化一下
			long long res=m-ms[i].x,re=res/(q[0]+q[1]); 
			Z-=re*2;
			m+=(q[0]+q[1])*re;
			while(Z&&m<ms[i].x){
				Z--;
				m+=q[f];
				f=(f+1)%2;
			}
			if(m<ms[i].x)break;
		}
		ans++;
		m-=ms[i].x;
		maxx=max(maxx,ans+Z);
	}
	printf("%lld",maxx);
	return 0;
}
