#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <cassert>
#define int long long
using namespace std;

void read(int &x){
	x=0;
	int f=1;
	char c=getchar();
	while(!('0'<=c && c<='9')){
		if(c=='-'){
			f=-1;
		}
		c=getchar();
	}
	while('0'<=c && c<='9'){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	x*=f;
}
vector<int> e[50010];
int n,a[50010],q,ql[2010],qr[2010];
unsigned int res[2010];
int pq[50010],vq[50010],hd,tl; 
int stk[50010],tp;
signed val[10010][10010],ext[50010][33];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a[i]); 
		a[i]+=a[i-1];
	}
	read(q);
	bool flg1=1,flg2=1;
	for(int i=1;i<=q;i++){
		read(ql[i]);
		read(qr[i]);
		flg1&=(ql[i]==qr[i]);
		flg2&=(qr[i]<=32);
	}
	if(flg1){
		for(int _=1;_<=q;_++){
			int i=ql[_];
			hd=1;
			tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl && pq[hd]<j){
					hd++;
				}
				if(j+i-1<=n){
					while(hd<=tl && vq[tl]<a[j+i-1]-a[j-1]){
						tl--;
					}
					pq[++tl]=j+i-1;
					vq[tl]=a[j+i-1]-a[j-1];
				}
				res[_]^=((unsigned int)vq[hd])*j;
			}
			printf("%llu\n",res[_]);
		}
		return 0;
	}
	if(flg2){
		for(int i=1;i<=q;i++){
			e[qr[i]].push_back(i);
		}
		for(int i=1;i<=32;i++){
			hd=1;
			tl=0;
			for(int j=1;j<=n;j++){
				while(hd<=tl && pq[hd]<j){
					hd++;
				}
				if(j+i-1<=n){
					while(hd<=tl && vq[tl]<a[j+i-1]-a[j-1]){
						tl--;
					}
					pq[++tl]=j+i-1;
					vq[tl]=a[j+i-1]-a[j-1];
				}
				ext[j][i]=vq[hd];
			}
		}
		for(int i=1;i<=n;i++){
			tp=0;
			for(int j=1;j<=32;j++){
				while(tp && ext[i][stk[tp]]<ext[i][j]){
					tp--;
				}
				stk[++tp]=j;
				for(int p:e[j]){
					res[p]^=((unsigned int)ext[i][*lower_bound(stk+1,stk+tp+1,ql[p])])*i;
				}
			}
		}
		for(int i=1;i<=q;i++){
			printf("%llu\n",res[i]);
		}
		return 0;
	}
	for(int i=1;i<=q;i++){
		e[qr[i]].push_back(i);
	}
	for(int i=1;i<=n;i++){
		hd=1;
		tl=0;
		for(int j=1;j<=n;j++){
			while(hd<=tl && pq[hd]<j){
				hd++;
			}
			if(j+i-1<=n){
				while(hd<=tl && vq[tl]<a[j+i-1]-a[j-1]){
					tl--;
				}
				pq[++tl]=j+i-1;
				vq[tl]=a[j+i-1]-a[j-1];
			}
			val[j][i]=vq[hd];
		}
	}
	for(int i=1;i<=n;i++){
		tp=0;
		for(int j=1;j<=n;j++){
			while(tp && val[i][stk[tp]]<val[i][j]){
				tp--;
			}
			stk[++tp]=j;
			for(int p:e[j]){
				res[p]^=((unsigned int)val[i][*lower_bound(stk+1,stk+tp+1,ql[p])])*i;
			}
		}
	}
	for(int i=1;i<=q;i++){
		printf("%llu\n",res[i]);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
