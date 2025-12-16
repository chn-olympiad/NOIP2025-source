#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353,N = 1e5 + 5;
int n,m,c,t,x[N],y[N],a[N],ans,sumx[N],fac[N],sf[N];
struct wp{
	int id,jb;
}w[N];
bool cmp(wp x,wp y){
	if(x.jb == y.jb) return x.id > y.id;
	return x.jb > y.jb;
}
bool cmp2(int x,int y){
	return x > y;
}
int solve(int cnt1,int cnt2){
	int num1 = 0,num2 = 0,tmp = 0;
	sort(x+1,x+cnt1+1,cmp2),sort(y+1,y+cnt2+1,cmp2);
	sumx[0] = 0;
	for(int i=1;i<=cnt1;i++) sumx[i] = sumx[i-1] + x[i];
	num1 = sumx[min(cnt1,m)];
	for(int i=1;i<=cnt2;i++){
		tmp += y[i];
		if(m - i * 2 < 0) break;
		num1 = max(num1,sumx[min(cnt1,m-i*2)] + tmp);
	}
	for(int i=1;i<=cnt1;i++) w[i].id = 1,w[i].jb = x[i];
	for(int i=1;i<=cnt2;i++) w[i+cnt1].id = 2,w[i+cnt1].jb = y[i] / 2;
	sort(w+1,w+n+1,cmp);
	tmp = m;
	for(int i=1;i<=n;i++){
		if(tmp - w[i].id < 0) continue;
		tmp -= w[i].id;
		num2 += w[i].jb * w[i].id;
	}
	if(num1 == num2) return 1;
	return 0;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0] = 1,sf[0] = 1;
	for(int i=1;i<N;i++) fac[i] = fac[i-1] * 2 % mod;
	for(int i=1;i<N;i++) sf[i] = (sf[i-1] + fac[i]) % mod;
	scanf("%lld%lld",&c,&t);
	while(t --){
		ans = 0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			a[i] *= 2;
		}
		if(c <= 5){
		    for(int s=0;s<(1<<n);s++){
			    int cnt1 = 0,cnt2 = 0;
			    for(int j=1;j<=n;j++){
			    	if(s & (1 << j-1)) y[++ cnt2] = a[j];
			    	else x[++ cnt1] = a[j];
			    }
			    //cout<<"s: "<<s<<endl;
			    ans += solve(cnt1,cnt2);
		    }
	    }
	    if(c == 16 || c == 18 || c == 17){
	    	ans = fac[n];
		}
	    printf("%lld\n",ans);
	}
	return 0;
}
