#include <bits/stdc++.h>
using namespace std;
#define int long long
const int p=998344353;
int a[10005],inv[10005],fac[10005]; 
int sum[10005];
struct node{
	int sz,w;
}b[10005];
int Pow(int b,int x){
	int cnt=1;
	while(x){
		if(x%2==1) cnt=(cnt*b)%p;
		b=(b*b)%p;
		x>>=1;
	}
	return cnt;
}
int C(int n,int m){
	if(m>n||n<0||m<0) return 0;
	return fac[n]*inv[n-m]%p*inv[m]%p;
}
bool cmp(node x,node y){
	if(x.sz*y.w!=y.sz*x.w){
		return x.sz*y.w>y.sz*x.w;
	}
	return x.sz>y.sz;
}
bool is[15];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//cout<<Pow(2,10)<<endl;
	fac[0]=fac[1]=inv[0]=inv[1]=1;
	for(int i=2;i<=10000;i++) fac[i]=(i*fac[i-1])%p;
	for(int i=2;i<=10000;i++) inv[i]=(p-p/i)*inv[p%i]%p;
	for(int i=2;i<=10000;i++) inv[i]=(inv[i-1]*inv[i])%p;
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		sort(a+1,a+n+1,greater<int>());
		if(a[n]==a[1]){
			printf("%lld\n",Pow(2,n));
		}
		int ans=0;
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<n;j++){
				if((i&(1<<j))>0){
					b[j+1].w=2;
				}else{
					b[j+1].w=1;
				}
				b[j+1].sz=a[j+1];
				is[j+1]=false;
			}
			sort(b+1,b+n+1,cmp);
			int mm=m,tmp=0;
			vector<node> vec; 
			for(int j=1;j<=n;j++){
				//cout<<i<<" "<<b[j].sz<<' '<<b[j].w<<endl;;
				if(mm>b[j].w){
					mm-=b[j].w;
					vec.push_back(b[j]);
				}else{
					if(b[j].w==2) tmp=max(tmp,b[j].sz);
				}
			} 
			if(mm==0&&vec.size()>=2&&vec[vec.size()-1].w==1&&vec[vec.size()-2].w==1){
				if(vec[vec.size()-1].sz+vec[vec.size()-2].sz<tmp) ans++;
			}else if(vec.size()>=1&&vec[vec.size()-1].w==1){
				if(vec[vec.size()-1].sz<tmp) ans++;
			}
		}
		printf("%lld\n",(Pow(2,n)-ans+p)%p);
	}
	return 0; 
}
