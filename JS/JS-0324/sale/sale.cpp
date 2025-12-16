#include<bits/stdc++.h>
using namespace std;
const int N = 5005,p = 998244353;

long long n,m,a[N],ans,t,jq;

struct st{
	long long k,v;
}z[N];
bool y = 1;
long long ksm(long long a,long long b){
    long long ans = 1;
    while(b){
        if(b&1)(ans*=a)%=p;
        (a*=a)%=p;
        b/=2;
    }
    return ans;
}

bool cmp(int x,int y){
	return x>y;
}

long long jc[N],ny[N];
void init(){
    jc[0] = 0;
    for(int i = 1;i<=N-5;i++){
        jc[i] = jc[i-1]*i%p;
    }
    ny[N-5] = ksm(jc[N-5],p-2);
    for(int i = N-6;i>=0;i--){
        ny[i] = ny[i+1]*(i+1)%p;
    }
    return ;
}

long long c(int m,int n){
	if(n>m)return 0;
	return jc[m]*ny[m-n]%p*ny[n]%p;
}

bool cmp2(st x,st y){
	return 2/x.k*x.v > 2/y.k*y.k;
}
void bl(){
	long long av = 0;
	for(int i = 0;i<(1<<n);i++){
		sort(a+1,a+n+1,cmp);
		for(int j = 1;j<=n;j++){
			z[j].k = ((i>>(j-1))&1) + 1;
			z[j].v = a[j];
		}
		sort(z+1,z+n+1,cmp2);
		long long w = m;
		for(int j = 1;j<=n;j++){
			if(z[j].k==2&&w==1){
				int q1 = j,h1 = j;
				while(q1>=1){
					q1--;
					if(z[q1].k==1)break;
				}
				while(h1<n){
					h1++;
					if(z[h1].k==1)break;
				}
				if(q1>=1&&h1<=n&&z[q1].v + z[h1].v < z[j].v)(av+=1)%=p;
			}
			else{
				w -= z[j].k;
				if(w==0)break;
			}
		}
		
	}
	cout<<(ans-av+p)%p<<endl;
	return ;
}
void solve(){
	jq = 0;
	scanf("%lld%lld",&n,&m);
	y = 1;
	for(int i = 1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(i>=2&&a[i]!=a[i-1])y = 0;
	}
	sort(a+1,a+n+1,cmp);
	if(y){
		printf("%lld",ksm(2,n));
		return ;
	}
	ans = ksm(2,n);
	if(n<=10){
		bl();
		return ;
	}
	
	
	long long r = 1,q,h,qm;
	for(int i = 1;i<=n;i++){
		while(r+1<=n&&a[r+1]*2>a[i]){
			r++;
		}
		q = i-1;h = r-i;qm = r-1;
		if(m-1>qm+q||m-1<qm-h)continue;
		if(m-1>qm){
			
		}
		else if(m-1==qm){
			if(a[r]+a[r+1]<a[i])(jq+=ksm(2,n-r))%=p;
		}
		else if(qm<m-1){
			
			int L = r+1,R = n,pa = n+1;
			while(L<=R){
				int mid = (L+R)/2;
				if(a[r] + a[mid]<a[i]){
					R = mid - 1;
					pa = mid;
				}
				else L = mid + 1;
			}
			if(pa<=n){
				jq += c(q,m-1 - qm)*((ksm(2,n-pa+1)-1+p)%p)%p;
			}
		}
	}
	cout<<(ans+p-jq)%p<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		solve();
	}
	return 0;
}
