#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
#define ull unsigned long long 
using namespace std;
const int N1=3e3+5,Q=1500,N=5e4+5;
int n;
int a[N];
int s[N];
int q;
int L[N],R[N];
//int mx[N1][N1];
int ans[N1][N1];
int ans_[100][N];
int Mx[N];
ull Ans;
struct Arr{
	int v,id;
};
int operator <(Arr x,Arr y){
	return x.v<y.v;
}
struct Fen{
	int t[N];
	int lowbit(int x){
		return x&(-x);
	}
	void upd(int x,int v){
		while(x<=n){
			t[x]=max(t[x],v);
			x+=lowbit(x);
		}
		return;
	}
	int qry(int x){
		int res=-inf;
		while(x){
			res=max(res,t[x]);
			x-=lowbit(x);
		}
		return res;
	}
}fen;
//priority_queue<Arr> q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1; i<=n; i++){
		scanf("%d",&a[i]);
	}
	for(int i=1; i<=n; i++){
		s[i]=s[i-1]+a[i];
	}
	scanf("%d",&q);
	int flg1=0;
	for(int i=1; i<=q; i++){
		scanf("%d%d",&L[i],&R[i]);
		if(R[i]>32){
			flg1=1;
		}
	}
	int Rgt=n;
	if(flg1==0){
		Rgt=min(32,n); 
	}
	if(flg1==0||n<=3000){
		for(int len=1; len<=Rgt; len++){
			for(int i=1; i+len-1<=n; i++){
				Mx[i]=s[i+len-1]-s[i-1];
			}
			for(int i=n-len+2; i<=n; i++){
				Mx[i]=-inf;
			}
			for(int i=1; i<=n; i++){
				fen.t[i]=-inf;
			}
			for(int i=1; i<=n; i++){
				fen.upd(n-i+1,Mx[i]);
				int lft=max(1,(i-len+1));
				if(flg1==0){
					ans_[len][i]=fen.qry(n-lft+1);
				}else{
					ans[len][i]=fen.qry(n-lft+1);
				}
			}
		}
	}
	
	for(int I=1; I<=q; I++){
		int l=L[I],r=R[I];
		
		
		if(l==r){
			int len=r;
			for(int i=1; i+len-1<=n; i++){
				Mx[i]=s[i+len-1]-s[i-1];
			}
			for(int i=n-len+2; i<=n; i++){
				Mx[i]=-inf;
			}
			for(int i=1; i<=n; i++){
				fen.t[i]=-inf;
			}
			Ans=0;
			for(int i=1; i<=n; i++){
				fen.upd(n-i+1,Mx[i]);
				int lft=max(1,(i-len+1));
				ull Res=(ull)i*fen.qry(n-lft+1);
				Ans^=Res;
			}
			printf("%llu\n",Ans);
			continue;
		}
		
		
		
		
		if(r<=Rgt){
			Ans=0;
			for(int i=1; i<=n; i++){
				int res=-inf;
				for(int j=l; j<=r; j++){
					if(flg1==0){
						res=max(res,ans_[j][i]);
					}else{
						res=max(res,ans[j][i]);
					}
				}
				ull Res=(ull)(i)*res;
				Ans^=Res;
			}
			printf("%llu\n",Ans);
			continue;
		}
		
	}
//	while(1){
//		
//	}
	return 0;
} 
