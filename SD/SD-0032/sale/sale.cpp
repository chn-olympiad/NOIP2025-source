#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <cstring>
#include <map>
#include <vector>
#define LL long long
//#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch = getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
const int N = 10005;
const int Mod = 998244353;
int n,m,a[N],jc[N],inv[N];
int C(int x,int y){
	if(x<y){
		return 0;
	}
	return (LL)jc[x]*inv[y]%Mod*inv[x-y]%Mod;
}
int ksm(int x,int y){
	int res = 1;
	while(y){
		if(y&1){
			res = (LL)res*x%Mod;
		}
		y>>=1;
		x = (LL)x*x%Mod;
	}
	return res;
}
void add(int &x,int y){
	x+=y;
	x-=(x>=Mod)*Mod;
}
struct aa{
	int x,y,id;
	bool operator<(const aa&u)const{
		if(x*u.y==u.x*y){
			if(x==u.x){
				return id<u.id;
			}
			return x>u.x;
		}
		return x*u.y>u.x*y;
	}
}in[N*2];
int cnt[2],nxt[N*2],f[N*2],suf[N*2];
void init(){
	n = read();m = read();
	int mi = 1;
	for(int i=1;i<=n;i++){
		a[i] = read();
		in[2*i-1] = (aa){a[i],1,i};
		in[2*i] = (aa){a[i],2,i};
		mi = mi*2%Mod;
	}
	if(m==1){
		cout<<mi<<"\n";
		return;
	}
	sort(in+1,in+1+2*n);
	in[2*n+1] = (aa){0,1,n+1};
	cnt[0] = cnt[1] = 0;
	nxt[2*n+1] = 2*n+1;f[2*n+1] = f[2*n+2] = 1;suf[2*n+1] = suf[2*n+2] = 1;
	for(int i=2*n;i>=1;i--){
		nxt[i] = nxt[i+1];
		f[i] = f[i+1];
		suf[i] = suf[i+1];
		if(in[i].y==1){
			nxt[i] = i;
			f[i] = f[i]*2%Mod;
			add(suf[i],f[i+1]);
		}
//		cout<<"I:"<<i<<" "<<in[i].x<<" "<<in[i].y<<" "<<suf[i]<<"\n";
	} 
	for(int i=1;i<=2*n;i++){
		if(in[i].y==1){
			int z = 0;
			int r = nxt[i+1];
//			for(int j=i+1;j<=2*n;j++){
//				if(in[j].y==2&&in[j].id!=in[i].id){
//					while(in[i].x+in[r].x>=in[j].x&&r!=2*n+1){
//						r = nxt[r+1];
//					}
//					if(in[i].x+in[r].x>=in[j].x){
//						break;
//					}
//					int vl = z+cnt[0];
//					if(vl>m-2){
//						break;
//					}
//					if((aa){in[j].x,1,in[j].id}<in[i]){
//						z++;
//					}
//					int g = C(cnt[0]+cnt[1]-z,(m-2)-vl);
//					int res = (LL)g*suf[r]%Mod;
//					cout<<"IJ:"<<i<<" "<<j<<" "<<res<<"\n"; 
//					add(mi,Mod-res);
//					
//				}
//			}
			int nw = cnt[0];
			z = 0;
			for(int j=i+1;j<=2*n;j++){
				if(in[j].y==2&&in[j].id!=in[i].id){
					while(in[i].x+in[r].x>=in[j].x&&r!=2*n+1){
						r = nxt[r+1];
					}
					if(in[i].x+in[r].x>=in[j].x){
						break;
					}
					int pp = (aa){in[j].x,1,in[j].id}<in[i]; 
					int g = C(cnt[0]+cnt[1]-pp,m-2-(z+nw));
					g = (LL)g*suf[r]%Mod;
//					cout<<"IJg:"<<i<<" "<<j<<" "<<g<<" "<<r<<" "<<cnt[0]<<" "<<z<<" "<<nw<<"\n";
					add(mi,Mod-g);
					if((aa){in[j].x,1,in[j].id}<in[i]){
						z++;
					}else{
						nw+=2;
					}
					if(z+nw>m-2){
						break;
					}
					
				}
			}
			cnt[1]++;
		}else{
			cnt[1]--;cnt[0]++;
		}
		if(cnt[0]>m-2){
			break;
		}
	}
	cout<<mi<<"\n";
}
int id,T;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	id = read();T = read();
	jc[0] = inv[0] = 1;
	for(int i=1;i<N;i++){
		jc[i] = (LL)jc[i-1]*i%Mod;
		inv[i] = ksm(jc[i],Mod-2);
	}
	while(T--){
		init();
	}
	return 0;
}
/*
容斥掉不合法， 1 后面第一个是 2 且 走到这个 1 的时候只剩 2 元

并且这个 1 + 后面第一个 1 的贡献不优 

形如 12222221

第一个 1 前面的花费之和是 m-2，且这一段第一个 2 的原价大于两个 1 的和 

只会 n^2 啊 

漏了一个前缀和是 m-1 且后面全是 2 的情况，也是类似的 
*/
