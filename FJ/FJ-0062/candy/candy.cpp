#include<bits/stdc++.h>
using namespace std;
#define int long long
struct sbb {
	int a,b,c;
} sb[100005];
int cut;
struct TG {
	int gs,z;//均价是放大两倍->省去double的计算
} tg[200005];
int n,m;
bool cmp(const TG &t1,const TG &t2) {
	if(t1.z==t2.z)return t1.gs<t2.gs;
	return t1.z<t2.z;
}
int dl[100005];
int ans,now;
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++)cin>>sb[i].a>>sb[i].b,sb[i].c=sb[i].a+sb[i].b;
	for(int i=1; i<=n; i++) {
		tg[++cut].gs=1,tg[cut].z=sb[i].a*2;
		tg[++cut].gs=2,tg[cut].z=sb[i].a+sb[i].b;
	}
	sort(tg+1,tg+1+cut,cmp);
	for(int i=1; i<=cut; i++) {
		if(tg[i].gs==1) {
			if(now+tg[i].z/2<=m) {
				now+=tg[i].z/2;
				dl[++dl[0]]=tg[i].z/2;
				ans++;
			}
		} else {
			if(now+tg[i].z<=m) {
				int cz=m-now;
				now+=floor(cz*1.0/tg[i].z)*tg[i].z;
				ans+=2*floor(cz*1.0/tg[i].z);
			}
			if(dl[0]==0)continue;
			if(now-dl[dl[0]]+tg[i].z<=m) {
				now-=dl[dl[0]];
				now+=tg[i].z;
				ans++;
				dl[0]--;
			}
		}
	}
	cout<<ans;
	return 0;
}
//堆
//#define Z(x) (x*2)
//#define Y(x) (x*2+1)
//int d[100005],wz[100005];//堆(存指针，指向z) wz[i]->i在堆中的位置
//int a[100005],b[100005];
//int z[100005];//存储堆中指针中的值
//int n,m;
//void gx(int wz){
//	while(wz/2>1&&z[d[wz]]<z[d[wz/2]])swap(wz[d[wz]],wz[d[wz/2]]),swap(d[wz],d[wz/2]),w/=2;
//	return ;
//}
//void sc(int wz){
//	while(Z(wz)<=d[0]){
//		if(Z(wz)==d[0]){
//			if(z[d[wz]]>z[d[Z(wz)]])swap(wz[d[wz]],wz[d[Z(wz)]]),swap(d[wz],d[Z(wz)]);
//			return ;
//		}
//
//	}
//	return ;
//}
