#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=998244353;
struct node{
	int v,bh;
	double sa;
	bool operator < (node b){
		return sa >b.sa ;
	}
};
int vis[N];
int c,t;
int n,m;
int a[N];
int y=1;
node vl[2*N];
int f(int x){
	int po=1;
	if(x==0) return 1;
	else {
		while(x--){
			po*=2;
		}
		return po;
	}
}
void solve(){
	cin>>n>>m;
	int cnt=0,n1=n;
	while(n1--){
		y*=2;
		y%=mod;
	}
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vl[++cnt].sa =a[i];
		vl[cnt].v =a[i];
		vl[cnt].bh=i;
		vl[++cnt].sa =double(a[i])/2;
		vl[cnt].v =a[i];
		vl[cnt].bh=i;
	}
	sort(vl+1,vl+cnt+1);
	
		int q=0,gs=0;
		for(int i=1;i<=cnt;i++){
			vis[vl[i].bh ]=1;
			gs=1; 
			int fl=i+1;
			if(vl[i].sa != int(vl[i].sa )) break ;
			while(fl<=cnt && vl[i].sa==int(vl[i].sa )){
				if(vl[fl].v!= vl[i].v && vl[fl].sa != int(vl[fl].sa )){
					if(vl[fl].v >vl[i].sa ){
						gs+=1;
						q+=f(n-gs);
						gs-=1; 
					} 
				}
				fl+=1;
			}
		}
	if(m==2){
		cout<<(y+mod-q)%mod;
	}else if(m==2*n-1){
		cout<<y;
	}else if(m==2*m-2){
		cout<<cout<<(y+mod-q)%mod;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

