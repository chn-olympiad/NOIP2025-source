#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 5005
int C,T,mod=998244353,n,m,k,c[N][N],p[N];
struct Node{
	int v,id;
}a[N];
bool cmp(Node x,Node y){
	if((k>>(x.id-1)&1)==1){
		x.v*=2;
	}
	if((k>>(y.id-1)&1)==1){
		y.v*=2;
	}
	return x.v > y.v;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> C >> T;
	for(int i = 0;i < N;i++){
		c[i][0]=c[i][i]=1;
		for(int j = 1;j < i;j++){
			c[i][j]=c[i-1][j-1]+c[i-1][j]; 
			c[i][j]%=mod;
		}
	} 
	p[0]=1;
	for(int i = 1;i < N;i++){
		p[i]=p[i-1]*2;
		p[i]%=mod;
	}
	while(T--){
		cin >> n >> m;
		bool f=1;
		for(int i = 1;i <= n;i++){
			cin >> a[i].v;
			a[i].id=i;
			if(i>1) f=f&&(a[i].v==a[i-1].v);
		}
		if(f){
			cout << (1<<n) <<'\n';
			continue;
		}
		int cnt=0;
		for(k = 0;k < (1<<n);k++){
//			for(int i = 1;i <= n;i++){
//				cout << (k>>(i-1)&1) <<" ";
//			} 
//			cout << endl;
			int tmp,mx=0,ans;
			for(int l = 0;l < (1<<n);l++){
				ans=0;
				tmp=m;
				for(int i = 1;i <= n;i++){
					if((l>>(a[i].id-1)&1)==1){
						int co;
						if((k>>(a[i].id-1)&1)==1){
							co=1;
						}else{
							co=2;
						}
						if(tmp>=co){
							tmp-=co;
							ans+=a[i].v;
						}
					}
				}
				if(ans>mx){
					mx=ans;
				}
			}
//			cout << mx << endl;
			sort(a+1,a+n+1,cmp);
//			for(int i = 1;i <= n;i++){
//				cout << a[i].v << " "; 
//			} 
//			cout << endl;
			tmp=m;
			int sum=0;
			for(int i = 1;i <= n;i++){
				int co;
				if((k>>(a[i].id-1)&1)==1){
					co=1;
				}else{
					co=2;
				}
//				cout << co <<" ";
				if(tmp>=co){
					tmp-=co;
					sum+=a[i].v;
				}
			}
			if(sum==mx){
				cnt++;
			}
//			cout << endl;
//			cout << sum << endl;
		}
		cout << cnt << "\n";
	}
	return 0;
}
