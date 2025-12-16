# include <bits/stdc++.h>
using namespace std;
long long int c,T,n,m,a[5005],tot,mod = 998244353,num;
double t[5005];
struct op{
	double p;
	int num;
};
op b[5005];
int kmp(op a,op b){
	a.p>b.p;
}
void dfs(long long int x,long long int y){
	if (y==n){
		for(int i = 1;i<=n;i++){
			b[i].p=a[i]/t[i]*1.0;
		}
		sort(b+1,b+n+1,kmp);
		long long int u=m,kl=0,q=1,gr=0;
		while(u>0){
			if (t[b[q].num]==1){
				gr = q;
			}
			if (u>=t[b[q].num]){
				u-=t[b[q].num];
				kl+=a[b[q].num];
			}
			else{
				for(int i = q;i<=n;i++){
					if (t[b[i].num]==1){
						if (a[b[gr].num]+a[b[i].num]<a[b[q].num]){
							return;
						}
					}
				}
			}
			q++;
		}
		tot++;
		tot%=mod;
	}
	t[y] = 1;
	dfs(1,y+1);
	t[y] = 0;
	dfs(0,y+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T){
		T--;
		scanf("%lld%lld",&n,&m);
		tot = 1;
		num = 1;
		for(int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if (c==18){
			for(int i = 1;i<=n;i++){
				tot*=2;
				tot%=mod;
			}
			cout<<tot<<endl;
		}
		if (7<=c<=9){
			sort(a+1,a+n+1);
			if (a[n]/2<a[n-1]&&a[n]/2>=a[n-2]){
				if (a[n-2]+a[n-1]<a[n]){
					for(int i = 1;i<=n-1;i++){
						tot*=2;
						tot%=mod;
					}
					long long int b=1;
					for(int i = 1;i<=n-2;i++){
						b*=2;
						b%=mod;
					}
					tot+=b;
					tot%mod;
				}
				else{
					for(int i = 1;i<=n;i++){
						tot*=2;
						tot%=mod;
					}
				}
			}
			else{
				if (a[n]/2>=a[n-1]){
					for(int i = 1;i<=n;i++){
						tot*=2;
						tot%=mod;
					}
				}
				else{
					long long int np = 0;
					for(int i = n-1;i>=1;i--){
						if (a[n]/2>=a[i]){
							np = i;
							break;
						}
					}
					for(int i = 1;i<=n;i++){
						tot*=2;
						tot%=mod;
					}
					for(int i = np+1;i<=n-1;i++){
						for(int j = 1;j<=np;j++){
							if (a[i]+a[j]<a[n]) tot=(tot-1)%mod;
						}
					}
				}
			}
			cout<<tot<<endl;
		}
		else{
			dfs(0,0);
			cout<<tot<<endl;
		}
	}
	return 0;
}
